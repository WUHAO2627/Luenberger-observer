/*
 * File: FOC_Model.c
 *
 * Code generated for Simulink model 'FOC_Model'.
 *
 * Model version                  : 2.147
 * Simulink Coder version         : 9.6 (R2021b) 14-May-2021
 * C/C++ source code generated on : Sun Jul  2 16:49:54 2023
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 * Validation result: Not run
 */

#include "FOC_Model.h"

/* Named constants for Chart: '<S2>/Chart1' */
#define IN_AlignStage                  ((uint8_T)1U)
#define IN_IDLE                        ((uint8_T)2U)
#define IN_OpenStage                   ((uint8_T)3U)
#define IN_RunStage                    ((uint8_T)4U)
#ifndef UCHAR_MAX
#include <limits.h>
#endif

#if ( UCHAR_MAX != (0xFFU) ) || ( SCHAR_MAX != (0x7F) )
#error Code was generated for compiler with different sized uchar/char. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( USHRT_MAX != (0xFFFFU) ) || ( SHRT_MAX != (0x7FFF) )
#error Code was generated for compiler with different sized ushort/short. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( UINT_MAX != (0xFFFFFFFFU) ) || ( INT_MAX != (0x7FFFFFFF) )
#error Code was generated for compiler with different sized uint/int. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( ULONG_MAX != (0xFFFFFFFFU) ) || ( LONG_MAX != (0x7FFFFFFF) )
#error Code was generated for compiler with different sized ulong/long. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

/* Skipping ulong_long/long_long check: insufficient preprocessor integer range. */

/* Exported block signals */
real32_T theat_Extern;                 /* '<S2>/Merge3' */
real32_T id_ExternRef;                 /* '<S2>/Merge4' */
real32_T ud;                           /* '<S123>/Saturation' */
real32_T uq;                           /* '<S173>/Saturation' */

/* Exported block states */
PID_KPKI Speed_KpKi;                   /* '<S3>/Data Store Memory' */
PID_KPKI Curr_KpKi;                    /* '<S10>/Data Store Memory1' */
PID_KPKI PLL_KpKi;                     /* '<S12>/Data Store Memory2' */

/* Exported data definition */

/* Definition for custom storage class: Struct */
Motor_parm_type Motor_parm = {
  /* L */
  0.00059F,

  /* Pn */
  4.0F,

  /* Rs */
  1.02F
};

lunberger_type lunberger = {
  /* G1 */
  -4000.0F,

  /* G2 */
  14000.0F
};

/* Block signals and states (default storage) */
DW rtDW;

/* External inputs (root inport signals with default storage) */
ExtU rtU;

/* External outputs (root outports fed by signals with default storage) */
ExtY rtY;

/* Real-time model */
static RT_MODEL rtM_;
RT_MODEL *const rtM = &rtM_;
extern real32_T rt_modf(real32_T u0, real32_T u1);
static void SensorlessObserver_Enable(DW_SensorlessObserver *localDW);
static void SensorlessObserver_Update(real32_T rtu_ialpha, real32_T rtu_ualpha,
  real32_T rtu_ibeta, real32_T rtu_ubeta, DW_SensorlessObserver *localDW);
static void SensorlessObserver(real32_T *rty_Theta, real32_T *rty_we, const
  uint32_T *rtd_Curr_loop_ELAPS_T, DW_SensorlessObserver *localDW);
static void Clark1(real32_T rtu_ia, real32_T rtu_ib, real32_T rtu_ic, real32_T
                   *rty_ialpha, real32_T *rty_ibeta);
static void In_park1(real32_T rtu_ud, real32_T rtu_uq, real32_T rtu_theta_sin,
                     real32_T rtu_theta_cos, real32_T *rty_ualpha, real32_T
                     *rty_ubeta);
static void Park1(real32_T rtu_ialpha, real32_T rtu_ibeta, real32_T
                  rtu_theta_sin, real32_T rtu_theta_cos, real32_T *rty_id,
                  real32_T *rty_iq);
static void curr_loop_Enable(DW_curr_loop *localDW);
static void curr_loop(real32_T rtu_ia, real32_T rtu_ib, real32_T rtu_ic,
                      real32_T rtu_theta, real32_T rtu_iq_ref, real32_T rtu_Ubus,
                      real32_T *rty_Tcmp1, real32_T *rty_Tcmp2, real32_T
                      *rty_Tcmp3, real32_T *rty_Out1, real32_T *rty_Out2,
                      real32_T *rty_Out3, real32_T *rty_Out4, const uint32_T
                      *rtd_Curr_loop_ELAPS_T, DW_curr_loop *localDW);
static void Curr_loop_Init(void);
static void Curr_loop_Enable(void);
static void Curr_loop(void);
static void speed_loop_Init(void);
static void speed_loop_Enable(void);
static void speed_loop(void);
static void rate_scheduler(void);

/*
 *         This function updates active task flag for each subrate.
 *         The function is called at model base rate, hence the
 *         generated code self-manages all its subrates.
 */
static void rate_scheduler(void)
{
  /* Compute which subrates run during the next base time step.  Subrates
   * are an integer multiple of the base rate counter.  Therefore, the subtask
   * counter is reset when it reaches its limit (zero means run).
   */
  (rtM->Timing.TaskCounters.TID[1])++;
  if ((rtM->Timing.TaskCounters.TID[1]) > 9) {/* Sample time: [0.001s, 0.0s] */
    rtM->Timing.TaskCounters.TID[1] = 0;
  }
}

real32_T rt_modf(real32_T u0, real32_T u1)
{
  real32_T y;
  y = u0;
  if (u1 == 0.0F) {
    if (u0 == 0.0F) {
      y = u1;
    }
  } else if (u0 == 0.0F) {
    y = 0.0F / u1;
  } else {
    boolean_T yEq;
    y = fmodf(u0, u1);
    yEq = (y == 0.0F);
    if ((!yEq) && (u1 > floorf(u1))) {
      real32_T q;
      q = fabsf(u0 / u1);
      yEq = (fabsf(q - floorf(q + 0.5F)) <= FLT_EPSILON * q);
    }

    if (yEq) {
      y = 0.0F;
    } else if ((u0 < 0.0F) != (u1 < 0.0F)) {
      y += u1;
    }
  }

  return y;
}

/* Enable for atomic system: '<S2>/Sensorless Observer' */
static void SensorlessObserver_Enable(DW_SensorlessObserver *localDW)
{
  /* Enable for DiscreteIntegrator: '<S54>/Integrator' */
  localDW->Integrator_SYSTEM_ENABLE = 1U;
}

/* Outputs for atomic system: '<S2>/Sensorless Observer' */
static void SensorlessObserver(real32_T *rty_Theta, real32_T *rty_we, const
  uint32_T *rtd_Curr_loop_ELAPS_T, DW_SensorlessObserver *localDW)
{
  real32_T rtb_Delay1;
  real32_T rtb_Delay2;
  real32_T rtb_Delay3;
  real32_T rtb_Delay5;
  real32_T rtb_Delay6;
  real32_T rtb_Delay7;
  real32_T rtb_Delay8;
  real32_T rtb_Delay8_0;
  real32_T rtb_SignPreIntegrator_j;
  real32_T rtb_SignPreIntegrator_k;
  real32_T rtb_Sum_i;
  real32_T rtb_UnitDelay_g;

  /* DataStoreWrite: '<S12>/Data Store Write8' incorporates:
   *  Constant: '<S12>/Constant23'
   */
  PLL_KpKi.Kp = 100.0F;

  /* DataStoreWrite: '<S12>/Data Store Write9' incorporates:
   *  Constant: '<S12>/Constant24'
   */
  PLL_KpKi.Ki = 250000.0F;

  /* DataStoreWrite: '<S12>/Data Store Write10' incorporates:
   *  Constant: '<S12>/Constant25'
   */
  PLL_KpKi.UpperLimit = 1047.19751F;

  /* DataStoreWrite: '<S12>/Data Store Write11' incorporates:
   *  Constant: '<S12>/Constant26'
   */
  PLL_KpKi.DownLimit = -1047.19751F;

  /* Delay: '<S13>/Delay3' */
  rtb_Delay3 = localDW->Delay3_DSTATE;

  /* Delay: '<S13>/Delay2' */
  rtb_Delay2 = localDW->Delay2_DSTATE;

  /* Delay: '<S13>/Delay1' */
  rtb_Delay1 = localDW->Delay1_DSTATE;

  /* Delay: '<S13>/Delay8' */
  rtb_Delay8 = localDW->Delay8_DSTATE;

  /* Delay: '<S13>/Delay7' */
  rtb_Delay7 = localDW->Delay7_DSTATE;

  /* Sum: '<S13>/Add2' incorporates:
   *  Gain: '<S13>/Gain6'
   *  Gain: '<S13>/Gain7'
   *  Product: '<S13>/Product'
   *  Sum: '<S13>/Add'
   */
  localDW->Add2 = (lunberger.G2 * 0.0001F * (rtb_Delay2 - rtb_Delay1) +
                   rtb_Delay3) + 0.0001F * rtb_Delay8 * rtb_Delay7;

  /* UnitDelay: '<S19>/Unit Delay' */
  rtb_UnitDelay_g = localDW->UnitDelay_DSTATE;

  /* Delay: '<S13>/Delay6' */
  rtb_Delay6 = localDW->Delay6_DSTATE;

  /* Delay: '<S13>/Delay5' */
  rtb_Delay5 = localDW->Delay5_DSTATE;

  /* Sum: '<S13>/Add7' incorporates:
   *  Gain: '<S13>/Gain13'
   *  Gain: '<S13>/Gain14'
   *  Product: '<S13>/Product1'
   *  Sum: '<S13>/Add3'
   */
  localDW->Add7 = (lunberger.G2 * 0.0001F * (rtb_Delay6 - rtb_Delay5) +
                   rtb_Delay7) - 0.0001F * rtb_Delay8 * rtb_Delay3;

  /* Sum: '<S12>/Add8' incorporates:
   *  Product: '<S12>/Product4'
   *  Product: '<S12>/Product5'
   *  Trigonometry: '<S12>/Cos'
   *  Trigonometry: '<S12>/Sin'
   */
  rtb_Delay8 = (0.0F - localDW->Add2 * arm_cos_f32(rtb_UnitDelay_g)) -
    localDW->Add7 * arm_sin_f32(rtb_UnitDelay_g);

  /* DiscreteIntegrator: '<S54>/Integrator' */
  if (localDW->Integrator_SYSTEM_ENABLE != 0) {
    /* DiscreteIntegrator: '<S54>/Integrator' */
    localDW->Integrator = localDW->Integrator_DSTATE;
  } else {
    /* DiscreteIntegrator: '<S54>/Integrator' */
    localDW->Integrator = 0.0001F * (real32_T)*rtd_Curr_loop_ELAPS_T
      * localDW->Integrator_PREV_U + localDW->Integrator_DSTATE;
  }

  /* End of DiscreteIntegrator: '<S54>/Integrator' */

  /* Sum: '<S64>/Sum' incorporates:
   *  DataStoreRead: '<S12>/Data Store Read'
   *  Product: '<S59>/PProd Out'
   */
  rtb_Sum_i = rtb_Delay8 * PLL_KpKi.Kp + localDW->Integrator;

  /* Switch: '<S47>/Switch' incorporates:
   *  DataStoreRead: '<S12>/Data Store Read2'
   *  DataStoreRead: '<S12>/Data Store Read3'
   *  RelationalOperator: '<S47>/u_GTE_up'
   *  RelationalOperator: '<S47>/u_GT_lo'
   *  Switch: '<S47>/Switch1'
   */
  if (rtb_Sum_i >= PLL_KpKi.UpperLimit) {
    rtb_SignPreIntegrator_k = PLL_KpKi.UpperLimit;
  } else if (rtb_Sum_i > PLL_KpKi.DownLimit) {
    /* Switch: '<S47>/Switch1' */
    rtb_SignPreIntegrator_k = rtb_Sum_i;
  } else {
    rtb_SignPreIntegrator_k = PLL_KpKi.DownLimit;
  }

  /* End of Switch: '<S47>/Switch' */

  /* Sum: '<S47>/Diff' */
  rtb_SignPreIntegrator_k = rtb_Sum_i - rtb_SignPreIntegrator_k;

  /* Product: '<S51>/IProd Out' incorporates:
   *  DataStoreRead: '<S12>/Data Store Read1'
   */
  rtb_Delay8 *= PLL_KpKi.Ki;

  /* Signum: '<S44>/SignPreSat' */
  if (rtb_SignPreIntegrator_k < 0.0F) {
    rtb_SignPreIntegrator_j = -1.0F;
  } else if (rtb_SignPreIntegrator_k > 0.0F) {
    rtb_SignPreIntegrator_j = 1.0F;
  } else {
    rtb_SignPreIntegrator_j = rtb_SignPreIntegrator_k;
  }

  /* End of Signum: '<S44>/SignPreSat' */

  /* Signum: '<S44>/SignPreIntegrator' */
  if (rtb_Delay8 < 0.0F) {
    rtb_Delay8_0 = -1.0F;
  } else if (rtb_Delay8 > 0.0F) {
    rtb_Delay8_0 = 1.0F;
  } else {
    rtb_Delay8_0 = rtb_Delay8;
  }

  /* End of Signum: '<S44>/SignPreIntegrator' */

  /* Switch: '<S44>/Switch' incorporates:
   *  DataTypeConversion: '<S44>/DataTypeConv1'
   *  DataTypeConversion: '<S44>/DataTypeConv2'
   *  Gain: '<S44>/ZeroGain'
   *  Logic: '<S44>/AND3'
   *  RelationalOperator: '<S44>/Equal1'
   *  RelationalOperator: '<S44>/NotEqual'
   */
  if ((0.0F != rtb_SignPreIntegrator_k) && ((int8_T)rtb_SignPreIntegrator_j ==
       (int8_T)rtb_Delay8_0)) {
    /* Switch: '<S44>/Switch' incorporates:
     *  Constant: '<S44>/Constant1'
     */
    localDW->Switch = 0.0F;
  } else {
    /* Switch: '<S44>/Switch' */
    localDW->Switch = rtb_Delay8;
  }

  /* End of Switch: '<S44>/Switch' */

  /* Switch: '<S62>/Switch2' incorporates:
   *  DataStoreRead: '<S12>/Data Store Read2'
   *  DataStoreRead: '<S12>/Data Store Read3'
   *  RelationalOperator: '<S62>/LowerRelop1'
   *  RelationalOperator: '<S62>/UpperRelop'
   *  Switch: '<S62>/Switch'
   */
  if (rtb_Sum_i > PLL_KpKi.UpperLimit) {
    /* Switch: '<S62>/Switch2' */
    localDW->Switch2 = PLL_KpKi.UpperLimit;
  } else if (rtb_Sum_i < PLL_KpKi.DownLimit) {
    /* Switch: '<S62>/Switch' incorporates:
     *  DataStoreRead: '<S12>/Data Store Read3'
     *  Switch: '<S62>/Switch2'
     */
    localDW->Switch2 = PLL_KpKi.DownLimit;
  } else {
    /* Switch: '<S62>/Switch2' incorporates:
     *  Switch: '<S62>/Switch'
     */
    localDW->Switch2 = rtb_Sum_i;
  }

  /* End of Switch: '<S62>/Switch2' */

  /* Sum: '<S19>/Sum1' incorporates:
   *  Gain: '<S19>/Ts'
   */
  rtb_Delay8 = 0.0001F * localDW->Switch2 + rtb_UnitDelay_g;

  /* If: '<S72>/If1' */
  if (rtb_Delay8 > 6.28318548F) {
    /* Outputs for IfAction SubSystem: '<S72>/If Action Subsystem2' incorporates:
     *  ActionPort: '<S74>/Action Port'
     */
    /* Merge: '<S72>/Merge1' incorporates:
     *  Constant: '<S74>/2pi'
     *  Sum: '<S74>/Subtract1'
     */
    localDW->Merge1 = rtb_Delay8 - 6.28318548F;

    /* End of Outputs for SubSystem: '<S72>/If Action Subsystem2' */
  } else if (rtb_Delay8 < 0.0F) {
    /* Outputs for IfAction SubSystem: '<S72>/If Action Subsystem3' incorporates:
     *  ActionPort: '<S75>/Action Port'
     */
    /* Merge: '<S72>/Merge1' incorporates:
     *  Constant: '<S75>/Angle_offset'
     *  Sum: '<S75>/Subtract1'
     */
    localDW->Merge1 = rtb_Delay8 + 6.28318548F;

    /* End of Outputs for SubSystem: '<S72>/If Action Subsystem3' */
  } else {
    /* Outputs for IfAction SubSystem: '<S72>/If Action Subsystem1' incorporates:
     *  ActionPort: '<S73>/Action Port'
     */
    /* Merge: '<S72>/Merge1' incorporates:
     *  Inport: '<S73>/In1'
     */
    localDW->Merge1 = rtb_Delay8;

    /* End of Outputs for SubSystem: '<S72>/If Action Subsystem1' */
  }

  /* End of If: '<S72>/If1' */

  /* Delay: '<S9>/Delay' */
  localDW->Delay = localDW->Delay_DSTATE;

  /* Sum: '<S17>/Add1' incorporates:
   *  Constant: '<S17>/Filter_Constant'
   *  Constant: '<S17>/One'
   *  Product: '<S17>/Product'
   *  Product: '<S17>/Product1'
   *  UnitDelay: '<S17>/Unit Delay'
   */
  localDW->Add1 = localDW->Switch2 * 0.01F + 0.99F * localDW->UnitDelay_DSTATE_k;

  /* Gain: '<S9>/Gain3' incorporates:
   *  Gain: '<S9>/Gain'
   */
  *rty_we = 1.0F / Motor_parm.Pn * localDW->Add1 * 9.54929638F;

  /* Math: '<S9>/Mod' incorporates:
   *  Constant: '<S9>/Constant5'
   */
  *rty_Theta = rt_modf(rtb_UnitDelay_g, 6.28318548F);

  /* Gain: '<S13>/Gain4' incorporates:
   *  Gain: '<S13>/Gain10'
   */
  rtb_UnitDelay_g = (1.0F - Motor_parm.Rs * 0.0001F / Motor_parm.L) +
    lunberger.G1 * 0.0001F;

  /* Sum: '<S13>/Add1' incorporates:
   *  Delay: '<S13>/Delay'
   *  Gain: '<S13>/Gain1'
   *  Gain: '<S13>/Gain2'
   *  Gain: '<S13>/Gain3'
   *  Gain: '<S13>/Gain4'
   *  Gain: '<S13>/Gain5'
   */
  localDW->ialpha_hat = ((rtb_UnitDelay_g * rtb_Delay2 - 0.0001F / Motor_parm.L *
    rtb_Delay3) + 0.0001F / Motor_parm.L * localDW->Delay_DSTATE_f) -
    lunberger.G1 * rtb_Delay1 * 0.0001F;

  /* Sum: '<S13>/Add6' incorporates:
   *  Delay: '<S13>/Delay4'
   *  Gain: '<S13>/Gain10'
   *  Gain: '<S13>/Gain11'
   *  Gain: '<S13>/Gain12'
   *  Gain: '<S13>/Gain8'
   *  Gain: '<S13>/Gain9'
   */
  localDW->ialpha_hat_m = ((rtb_UnitDelay_g * rtb_Delay6 - 0.0001F /
    Motor_parm.L * rtb_Delay7) + 0.0001F / Motor_parm.L * localDW->Delay4_DSTATE)
    - lunberger.G1 * rtb_Delay5 * 0.0001F;
}

/* Update for atomic system: '<S2>/Sensorless Observer' */
static void SensorlessObserver_Update(real32_T rtu_ialpha, real32_T rtu_ualpha,
  real32_T rtu_ibeta, real32_T rtu_ubeta, DW_SensorlessObserver *localDW)
{
  /* Update for Delay: '<S13>/Delay3' */
  localDW->Delay3_DSTATE = localDW->Add2;

  /* Update for Delay: '<S13>/Delay2' */
  localDW->Delay2_DSTATE = localDW->ialpha_hat;

  /* Update for Delay: '<S13>/Delay1' */
  localDW->Delay1_DSTATE = rtu_ialpha;

  /* Update for Delay: '<S13>/Delay8' */
  localDW->Delay8_DSTATE = localDW->Delay;

  /* Update for Delay: '<S13>/Delay7' */
  localDW->Delay7_DSTATE = localDW->Add7;

  /* Update for UnitDelay: '<S19>/Unit Delay' */
  localDW->UnitDelay_DSTATE = localDW->Merge1;

  /* Update for Delay: '<S13>/Delay6' */
  localDW->Delay6_DSTATE = localDW->ialpha_hat_m;

  /* Update for Delay: '<S13>/Delay5' */
  localDW->Delay5_DSTATE = rtu_ibeta;

  /* Update for DiscreteIntegrator: '<S54>/Integrator' */
  localDW->Integrator_SYSTEM_ENABLE = 0U;
  localDW->Integrator_DSTATE = localDW->Integrator;
  localDW->Integrator_PREV_U = localDW->Switch;

  /* Update for Delay: '<S9>/Delay' */
  localDW->Delay_DSTATE = localDW->Switch2;

  /* Update for UnitDelay: '<S17>/Unit Delay' */
  localDW->UnitDelay_DSTATE_k = localDW->Add1;

  /* Update for Delay: '<S13>/Delay' */
  localDW->Delay_DSTATE_f = rtu_ualpha;

  /* Update for Delay: '<S13>/Delay4' */
  localDW->Delay4_DSTATE = rtu_ubeta;
}

/* Output and update for atomic system: '<S10>/Clark1' */
static void Clark1(real32_T rtu_ia, real32_T rtu_ib, real32_T rtu_ic, real32_T
                   *rty_ialpha, real32_T *rty_ibeta)
{
  /* Sum: '<S76>/Add1' incorporates:
   *  Gain: '<S76>/Gain'
   *  Gain: '<S76>/Gain1'
   *  Sum: '<S76>/Add'
   */
  *rty_ialpha = 0.666666687F * rtu_ia - (rtu_ib + rtu_ic) * 0.333333343F;

  /* Gain: '<S76>/Gain2' incorporates:
   *  Sum: '<S76>/Add2'
   */
  *rty_ibeta = (rtu_ib - rtu_ic) * 0.577350259F;
}

/* Output and update for atomic system: '<S10>/In_park1' */
static void In_park1(real32_T rtu_ud, real32_T rtu_uq, real32_T rtu_theta_sin,
                     real32_T rtu_theta_cos, real32_T *rty_ualpha, real32_T
                     *rty_ubeta)
{
  /* Sum: '<S77>/Add' incorporates:
   *  Product: '<S77>/Product'
   *  Product: '<S77>/Product1'
   */
  *rty_ualpha = rtu_ud * rtu_theta_cos - rtu_uq * rtu_theta_sin;

  /* Sum: '<S77>/Add1' incorporates:
   *  Product: '<S77>/Product2'
   *  Product: '<S77>/Product3'
   */
  *rty_ubeta = rtu_ud * rtu_theta_sin + rtu_uq * rtu_theta_cos;
}

/* Output and update for atomic system: '<S10>/Park1' */
static void Park1(real32_T rtu_ialpha, real32_T rtu_ibeta, real32_T
                  rtu_theta_sin, real32_T rtu_theta_cos, real32_T *rty_id,
                  real32_T *rty_iq)
{
  /* Sum: '<S78>/Add' incorporates:
   *  Product: '<S78>/Product'
   *  Product: '<S78>/Product1'
   */
  *rty_id = rtu_ialpha * rtu_theta_cos + rtu_ibeta * rtu_theta_sin;

  /* Sum: '<S78>/Add1' incorporates:
   *  Product: '<S78>/Product2'
   *  Product: '<S78>/Product3'
   */
  *rty_iq = rtu_ibeta * rtu_theta_cos - rtu_ialpha * rtu_theta_sin;
}

/* Enable for atomic system: '<S2>/curr_loop' */
static void curr_loop_Enable(DW_curr_loop *localDW)
{
  /* Enable for DiscreteIntegrator: '<S116>/Integrator' */
  localDW->Integrator_SYSTEM_ENABLE = 1U;

  /* Enable for DiscreteIntegrator: '<S166>/Integrator' */
  localDW->Integrator_SYSTEM_ENABLE_m = 1U;
}

/* Output and update for atomic system: '<S2>/curr_loop' */
static void curr_loop(real32_T rtu_ia, real32_T rtu_ib, real32_T rtu_ic,
                      real32_T rtu_theta, real32_T rtu_iq_ref, real32_T rtu_Ubus,
                      real32_T *rty_Tcmp1, real32_T *rty_Tcmp2, real32_T
                      *rty_Tcmp3, real32_T *rty_Out1, real32_T *rty_Out2,
                      real32_T *rty_Out3, real32_T *rty_Out4, const uint32_T
                      *rtd_Curr_loop_ELAPS_T, DW_curr_loop *localDW)
{
  int32_T sector;
  real32_T Integrator;
  real32_T T1;
  real32_T rtb_Cos_m;
  real32_T rtb_IProdOut_p;
  real32_T rtb_SignPreIntegrator_e;
  real32_T rtb_SignPreSat;
  real32_T rtb_Sin_b;
  real32_T rtb_Sum1_h;
  int16_T Integrator_h;
  int16_T rtb_IProdOut_ag;

  /* DataStoreWrite: '<S10>/Data Store Write4' incorporates:
   *  Constant: '<S10>/Constant19'
   */
  Curr_KpKi.Kp = 0.0128F;

  /* DataStoreWrite: '<S10>/Data Store Write5' incorporates:
   *  Constant: '<S10>/Constant20'
   */
  Curr_KpKi.Ki = 25.5F;

  /* DataStoreWrite: '<S10>/Data Store Write6' incorporates:
   *  Constant: '<S10>/Constant21'
   */
  Curr_KpKi.UpperLimit = 12.4707661F;

  /* DataStoreWrite: '<S10>/Data Store Write7' incorporates:
   *  Constant: '<S10>/Constant22'
   */
  Curr_KpKi.DownLimit = -12.4707661F;

  /* Outputs for Atomic SubSystem: '<S10>/Clark1' */
  Clark1(rtu_ia, rtu_ib, rtu_ic, rty_Out1, rty_Out2);

  /* End of Outputs for SubSystem: '<S10>/Clark1' */

  /* Trigonometry: '<S10>/Cos' */
  rtb_Cos_m = arm_cos_f32(rtu_theta);

  /* Trigonometry: '<S10>/Sin' */
  rtb_Sin_b = arm_sin_f32(rtu_theta);

  /* Outputs for Atomic SubSystem: '<S10>/Park1' */
  Park1(*rty_Out1, *rty_Out2, rtb_Sin_b, rtb_Cos_m, &rtb_SignPreIntegrator_e,
        &rtb_IProdOut_p);

  /* End of Outputs for SubSystem: '<S10>/Park1' */

  /* Sum: '<S80>/Sum1' incorporates:
   *  Constant: '<S80>/Constant'
   */
  rtb_Sum1_h = 0.0F - rtb_SignPreIntegrator_e;

  /* DiscreteIntegrator: '<S116>/Integrator' */
  if (localDW->Integrator_SYSTEM_ENABLE != 0) {
    /* DiscreteIntegrator: '<S116>/Integrator' */
    Integrator_h = localDW->Integrator_DSTATE_k;
  } else {
    /* DiscreteIntegrator: '<S116>/Integrator' */
    Integrator_h = (int16_T)((int16_T)((int32_T)*rtd_Curr_loop_ELAPS_T
      * localDW->Integrator_PREV_U_d) + localDW->Integrator_DSTATE_k);
  }

  /* End of DiscreteIntegrator: '<S116>/Integrator' */

  /* Sum: '<S125>/Sum' incorporates:
   *  Constant: '<S80>/Constant'
   *  DataStoreRead: '<S80>/Data Store Read'
   *  DiscreteIntegrator: '<S116>/Integrator'
   *  Product: '<S121>/PProd Out'
   *  Sum: '<S80>/Sum1'
   */
  rtb_SignPreSat = (0.0F - rtb_SignPreIntegrator_e) * Curr_KpKi.Kp + (real32_T)
    Integrator_h * 0.0001F;

  /* Saturate: '<S123>/Saturation' */
  if (rtb_SignPreSat > 12.4707661F) {
    /* Saturate: '<S123>/Saturation' */
    ud = 12.4707661F;
  } else if (rtb_SignPreSat < -12.4707661F) {
    /* Saturate: '<S123>/Saturation' */
    ud = -12.4707661F;
  } else {
    /* Saturate: '<S123>/Saturation' */
    ud = rtb_SignPreSat;
  }

  /* End of Saturate: '<S123>/Saturation' */

  /* Sum: '<S80>/Sum7' */
  rtb_IProdOut_p = rtu_iq_ref - rtb_IProdOut_p;

  /* DiscreteIntegrator: '<S166>/Integrator' */
  if (localDW->Integrator_SYSTEM_ENABLE_m != 0) {
    /* DiscreteIntegrator: '<S166>/Integrator' */
    Integrator = localDW->Integrator_DSTATE;
  } else {
    /* DiscreteIntegrator: '<S166>/Integrator' */
    Integrator = 0.0001F * (real32_T)*rtd_Curr_loop_ELAPS_T
      * localDW->Integrator_PREV_U + localDW->Integrator_DSTATE;
  }

  /* End of DiscreteIntegrator: '<S166>/Integrator' */

  /* Sum: '<S175>/Sum' incorporates:
   *  DataStoreRead: '<S80>/Data Store Read'
   *  Product: '<S171>/PProd Out'
   */
  rtb_SignPreIntegrator_e = rtb_IProdOut_p * Curr_KpKi.Kp + Integrator;

  /* Saturate: '<S173>/Saturation' */
  if (rtb_SignPreIntegrator_e > 12.4707661F) {
    /* Saturate: '<S173>/Saturation' */
    uq = 12.4707661F;
  } else if (rtb_SignPreIntegrator_e < -12.4707661F) {
    /* Saturate: '<S173>/Saturation' */
    uq = -12.4707661F;
  } else {
    /* Saturate: '<S173>/Saturation' */
    uq = rtb_SignPreIntegrator_e;
  }

  /* End of Saturate: '<S173>/Saturation' */

  /* Outputs for Atomic SubSystem: '<S10>/In_park1' */
  In_park1(ud, uq, rtb_Sin_b, rtb_Cos_m, rty_Out3, rty_Out4);

  /* End of Outputs for SubSystem: '<S10>/In_park1' */

  /* MATLAB Function: '<S10>/foc2' incorporates:
   *  Constant: '<S10>/Constant4'
   */
  sector = 0;
  *rty_Tcmp1 = 0.0F;
  *rty_Tcmp2 = 0.0F;
  *rty_Tcmp3 = 0.0F;
  if (*rty_Out4 > 0.0F) {
    sector = 1;
  }

  if ((1.73205078F * *rty_Out3 - *rty_Out4) / 2.0F > 0.0F) {
    sector += 2;
  }

  if ((-1.73205078F * *rty_Out3 - *rty_Out4) / 2.0F > 0.0F) {
    sector += 4;
  }

  switch (sector) {
   case 1:
    T1 = (-1.5F * *rty_Out3 + 0.866025388F * *rty_Out4) * (16000.0F / rtu_Ubus);
    rtb_Cos_m = (1.5F * *rty_Out3 + 0.866025388F * *rty_Out4) * (16000.0F /
      rtu_Ubus);
    break;

   case 2:
    T1 = (1.5F * *rty_Out3 + 0.866025388F * *rty_Out4) * (16000.0F / rtu_Ubus);
    rtb_Cos_m = -(1.73205078F * *rty_Out4 * 16000.0F / rtu_Ubus);
    break;

   case 3:
    T1 = -((-1.5F * *rty_Out3 + 0.866025388F * *rty_Out4) * (16000.0F / rtu_Ubus));
    rtb_Cos_m = 1.73205078F * *rty_Out4 * 16000.0F / rtu_Ubus;
    break;

   case 4:
    T1 = -(1.73205078F * *rty_Out4 * 16000.0F / rtu_Ubus);
    rtb_Cos_m = (-1.5F * *rty_Out3 + 0.866025388F * *rty_Out4) * (16000.0F /
      rtu_Ubus);
    break;

   case 5:
    T1 = 1.73205078F * *rty_Out4 * 16000.0F / rtu_Ubus;
    rtb_Cos_m = -((1.5F * *rty_Out3 + 0.866025388F * *rty_Out4) * (16000.0F /
      rtu_Ubus));
    break;

   default:
    T1 = -((1.5F * *rty_Out3 + 0.866025388F * *rty_Out4) * (16000.0F / rtu_Ubus));
    rtb_Cos_m = -((-1.5F * *rty_Out3 + 0.866025388F * *rty_Out4) * (16000.0F /
      rtu_Ubus));
    break;
  }

  rtb_Sin_b = T1 + rtb_Cos_m;
  if (rtb_Sin_b > 16000.0F) {
    T1 /= rtb_Sin_b;
    rtb_Cos_m /= T1 + rtb_Cos_m;
  }

  rtb_Sin_b = (16000.0F - (T1 + rtb_Cos_m)) / 4.0F;
  T1 = T1 / 2.0F + rtb_Sin_b;
  switch (sector) {
   case 1:
    *rty_Tcmp1 = T1;
    *rty_Tcmp2 = rtb_Sin_b;
    *rty_Tcmp3 = rtb_Cos_m / 2.0F + T1;
    break;

   case 2:
    *rty_Tcmp1 = rtb_Sin_b;
    *rty_Tcmp2 = rtb_Cos_m / 2.0F + T1;
    *rty_Tcmp3 = T1;
    break;

   case 3:
    *rty_Tcmp1 = rtb_Sin_b;
    *rty_Tcmp2 = T1;
    *rty_Tcmp3 = rtb_Cos_m / 2.0F + T1;
    break;

   case 4:
    *rty_Tcmp1 = rtb_Cos_m / 2.0F + T1;
    *rty_Tcmp2 = T1;
    *rty_Tcmp3 = rtb_Sin_b;
    break;

   case 5:
    *rty_Tcmp1 = rtb_Cos_m / 2.0F + T1;
    *rty_Tcmp2 = rtb_Sin_b;
    *rty_Tcmp3 = T1;
    break;

   case 6:
    *rty_Tcmp1 = T1;
    *rty_Tcmp2 = rtb_Cos_m / 2.0F + T1;
    *rty_Tcmp3 = rtb_Sin_b;
    break;
  }

  /* End of MATLAB Function: '<S10>/foc2' */

  /* DeadZone: '<S109>/DeadZone' */
  if (rtb_SignPreSat > 12.4707661F) {
    rtb_SignPreSat -= 12.4707661F;
  } else if (rtb_SignPreSat >= -12.4707661F) {
    rtb_SignPreSat = 0.0F;
  } else {
    rtb_SignPreSat -= -12.4707661F;
  }

  /* End of DeadZone: '<S109>/DeadZone' */

  /* Product: '<S113>/IProd Out' incorporates:
   *  DataStoreRead: '<S80>/Data Store Read1'
   */
  rtb_IProdOut_ag = (int16_T)floorf(rtb_Sum1_h * Curr_KpKi.Ki);

  /* DeadZone: '<S159>/DeadZone' */
  if (rtb_SignPreIntegrator_e > 12.4707661F) {
    rtb_SignPreIntegrator_e -= 12.4707661F;
  } else if (rtb_SignPreIntegrator_e >= -12.4707661F) {
    rtb_SignPreIntegrator_e = 0.0F;
  } else {
    rtb_SignPreIntegrator_e -= -12.4707661F;
  }

  /* End of DeadZone: '<S159>/DeadZone' */

  /* Product: '<S163>/IProd Out' incorporates:
   *  DataStoreRead: '<S80>/Data Store Read1'
   */
  rtb_IProdOut_p *= Curr_KpKi.Ki;

  /* Update for DiscreteIntegrator: '<S116>/Integrator' */
  localDW->Integrator_SYSTEM_ENABLE = 0U;
  localDW->Integrator_DSTATE_k = Integrator_h;

  /* Signum: '<S107>/SignPreSat' */
  if (rtb_SignPreSat < 0.0F) {
    rtb_Cos_m = -1.0F;
  } else if (rtb_SignPreSat > 0.0F) {
    rtb_Cos_m = 1.0F;
  } else {
    rtb_Cos_m = rtb_SignPreSat;
  }

  /* End of Signum: '<S107>/SignPreSat' */

  /* Signum: '<S107>/SignPreIntegrator' */
  if (rtb_IProdOut_ag < 0) {
    Integrator_h = -1;
  } else {
    Integrator_h = (int16_T)(rtb_IProdOut_ag > 0);
  }

  /* End of Signum: '<S107>/SignPreIntegrator' */

  /* Switch: '<S107>/Switch' incorporates:
   *  DataTypeConversion: '<S107>/DataTypeConv1'
   *  DataTypeConversion: '<S107>/DataTypeConv2'
   *  Logic: '<S107>/AND3'
   *  RelationalOperator: '<S107>/Equal1'
   *  RelationalOperator: '<S107>/NotEqual'
   */
  if ((0.0F != rtb_SignPreSat) && ((int8_T)rtb_Cos_m == Integrator_h)) {
    /* Update for DiscreteIntegrator: '<S116>/Integrator' incorporates:
     *  Constant: '<S107>/Constant1'
     */
    localDW->Integrator_PREV_U_d = 0;
  } else {
    /* Update for DiscreteIntegrator: '<S116>/Integrator' */
    localDW->Integrator_PREV_U_d = rtb_IProdOut_ag;
  }

  /* End of Switch: '<S107>/Switch' */

  /* Update for DiscreteIntegrator: '<S166>/Integrator' */
  localDW->Integrator_SYSTEM_ENABLE_m = 0U;
  localDW->Integrator_DSTATE = Integrator;

  /* Signum: '<S157>/SignPreSat' */
  if (rtb_SignPreIntegrator_e < 0.0F) {
    rtb_SignPreSat = -1.0F;
  } else if (rtb_SignPreIntegrator_e > 0.0F) {
    rtb_SignPreSat = 1.0F;
  } else {
    rtb_SignPreSat = rtb_SignPreIntegrator_e;
  }

  /* End of Signum: '<S157>/SignPreSat' */

  /* Signum: '<S157>/SignPreIntegrator' */
  if (rtb_IProdOut_p < 0.0F) {
    Integrator = -1.0F;
  } else if (rtb_IProdOut_p > 0.0F) {
    Integrator = 1.0F;
  } else {
    Integrator = rtb_IProdOut_p;
  }

  /* End of Signum: '<S157>/SignPreIntegrator' */

  /* Switch: '<S157>/Switch' incorporates:
   *  DataTypeConversion: '<S157>/DataTypeConv1'
   *  DataTypeConversion: '<S157>/DataTypeConv2'
   *  Logic: '<S157>/AND3'
   *  RelationalOperator: '<S157>/Equal1'
   *  RelationalOperator: '<S157>/NotEqual'
   */
  if ((0.0F != rtb_SignPreIntegrator_e) && ((int8_T)rtb_SignPreSat == (int8_T)
       Integrator)) {
    /* Update for DiscreteIntegrator: '<S166>/Integrator' incorporates:
     *  Constant: '<S157>/Constant1'
     */
    localDW->Integrator_PREV_U = 0.0F;
  } else {
    /* Update for DiscreteIntegrator: '<S166>/Integrator' */
    localDW->Integrator_PREV_U = rtb_IProdOut_p;
  }

  /* End of Switch: '<S157>/Switch' */
}

/* System initialize for function-call system: '<S1>/Curr_loop' */
static void Curr_loop_Init(void)
{
  /* Start for SwitchCase: '<S2>/Switch Case1' */
  rtDW.SwitchCase1_ActiveSubsystem = -1;
}

/* Enable for function-call system: '<S1>/Curr_loop' */
static void Curr_loop_Enable(void)
{
  rtDW.Curr_loop_RESET_ELAPS_T = true;

  /* Enable for Atomic SubSystem: '<S2>/Sensorless Observer' */
  SensorlessObserver_Enable(&rtDW.SensorlessObserver_o);

  /* End of Enable for SubSystem: '<S2>/Sensorless Observer' */

  /* Enable for Chart: '<S2>/Chart1' */
  rtDW.previousTicks = rtM->Timing.clockTick0;

  /* Enable for Atomic SubSystem: '<S2>/curr_loop' */
  curr_loop_Enable(&rtDW.curr_loop_j);

  /* End of Enable for SubSystem: '<S2>/curr_loop' */
}

/* Output and update for function-call system: '<S1>/Curr_loop' */
static void Curr_loop(void)
{
  uint32_T Curr_loop_PREV_T_tmp;
  int8_T rtAction;
  int8_T rtPrevAction;
  if (rtDW.Curr_loop_RESET_ELAPS_T) {
    rtDW.Curr_loop_ELAPS_T = 0U;
  } else {
    rtDW.Curr_loop_ELAPS_T = rtM->Timing.clockTick0 - rtDW.Curr_loop_PREV_T;
  }

  /* Outputs for IfAction SubSystem: '<S2>/If Action Subsystem2' incorporates:
   *  ActionPort: '<S7>/Action Port'
   */
  /* Update for IfAction SubSystem: '<S2>/If Action Subsystem2' incorporates:
   *  ActionPort: '<S7>/Action Port'
   */
  /* SwitchCase: '<S2>/Switch Case1' */
  Curr_loop_PREV_T_tmp = rtM->Timing.clockTick0;

  /* End of Update for SubSystem: '<S2>/If Action Subsystem2' */
  /* End of Outputs for SubSystem: '<S2>/If Action Subsystem2' */
  rtDW.Curr_loop_PREV_T = Curr_loop_PREV_T_tmp;
  rtDW.Curr_loop_RESET_ELAPS_T = false;

  /* Outputs for Atomic SubSystem: '<S2>/Sensorless Observer' */
  /* Outport: '<Root>/Theta' incorporates:
   *  Outport: '<Root>/we'
   */
  SensorlessObserver(&rtY.Theta, &rtY.we, &rtDW.Curr_loop_ELAPS_T,
                     &rtDW.SensorlessObserver_o);

  /* End of Outputs for SubSystem: '<S2>/Sensorless Observer' */

  /* Chart: '<S2>/Chart1' incorporates:
   *  Constant: '<S2>/Constant11'
   *  Constant: '<S2>/Constant6'
   *  Inport: '<Root>/MotorSwitch'
   *  Outport: '<Root>/we'
   */
  rtDW.elapsedTicks = rtM->Timing.clockTick0 - rtDW.previousTicks;
  rtDW.previousTicks = rtM->Timing.clockTick0;
  rtDW.temporalCounter_i1 += rtDW.elapsedTicks;
  if (rtDW.is_active_c7_FOC_Model == 0U) {
    rtDW.is_active_c7_FOC_Model = 1U;
    rtDW.is_c7_FOC_Model = IN_IDLE;
    rtDW.Motor_state = 1;
    rtDW.soure = 0.0;
  } else {
    switch (rtDW.is_c7_FOC_Model) {
     case IN_AlignStage:
      if (rtDW.temporalCounter_i1 >= 1000U) {
        rtDW.is_c7_FOC_Model = IN_OpenStage;
        rtDW.temporalCounter_i1 = 0U;
        rtDW.Motor_state = 3;
        rtDW.soure = 0.0;
      } else if (rtU.MotorSwitch == 0) {
        rtDW.is_c7_FOC_Model = IN_IDLE;
        rtDW.Motor_state = 1;
        rtDW.soure = 0.0;
      } else {
        rtDW.Motor_state = 2;
        rtDW.soure = 0.0;
      }
      break;

     case IN_IDLE:
      if (rtU.MotorSwitch == 1) {
        rtDW.is_c7_FOC_Model = IN_AlignStage;
        rtDW.temporalCounter_i1 = 0U;
        rtDW.Motor_state = 2;
        rtDW.soure = 0.0;
      } else {
        rtDW.Motor_state = 1;
        rtDW.soure = 0.0;
      }
      break;

     case IN_OpenStage:
      if (rtU.MotorSwitch == 0) {
        rtDW.is_c7_FOC_Model = IN_IDLE;
        rtDW.Motor_state = 1;
        rtDW.soure = 0.0;
      } else if ((rtDW.temporalCounter_i1 >= 30000U) && (rtY.we > 550.0F)) {
        rtDW.is_c7_FOC_Model = IN_RunStage;
        rtDW.Motor_state = 4;
        rtDW.soure = 1.0;
      } else {
        rtDW.Motor_state = 3;
        rtDW.soure = 0.0;
      }
      break;

     default:
      /* case IN_RunStage: */
      if (rtU.MotorSwitch == 0) {
        rtDW.is_c7_FOC_Model = IN_IDLE;
        rtDW.Motor_state = 1;
        rtDW.soure = 0.0;
      } else {
        rtDW.Motor_state = 4;
        rtDW.soure = 1.0;
      }
      break;
    }
  }

  /* End of Chart: '<S2>/Chart1' */

  /* SwitchCase: '<S2>/Switch Case1' */
  rtPrevAction = rtDW.SwitchCase1_ActiveSubsystem;
  switch (rtDW.Motor_state) {
   case 1:
    rtAction = 0;
    break;

   case 2:
    rtAction = 1;
    break;

   case 3:
    rtAction = 2;
    break;

   default:
    rtAction = 3;
    break;
  }

  rtDW.SwitchCase1_ActiveSubsystem = rtAction;
  switch (rtAction) {
   case 0:
    /* Outputs for IfAction SubSystem: '<S2>/If Action Subsystem' incorporates:
     *  ActionPort: '<S5>/Action Port'
     */
    /* Merge: '<S2>/Merge3' incorporates:
     *  Constant: '<S5>/Constant'
     *  SignalConversion generated from: '<S5>/theta_fd'
     */
    theat_Extern = 0.0F;

    /* Merge: '<S2>/Merge4' incorporates:
     *  Constant: '<S5>/Constant1'
     *  SignalConversion generated from: '<S5>/iq_ref'
     */
    id_ExternRef = 0.0F;

    /* End of Outputs for SubSystem: '<S2>/If Action Subsystem' */
    break;

   case 1:
    /* Outputs for IfAction SubSystem: '<S2>/If Action Subsystem1' incorporates:
     *  ActionPort: '<S6>/Action Port'
     */
    /* Merge: '<S2>/Merge3' incorporates:
     *  Constant: '<S6>/Constant'
     *  SignalConversion generated from: '<S6>/theta_fd'
     */
    theat_Extern = 0.0F;

    /* Merge: '<S2>/Merge4' incorporates:
     *  Constant: '<S6>/Constant1'
     *  SignalConversion generated from: '<S6>/iq_ref'
     */
    id_ExternRef = 1.0F;

    /* End of Outputs for SubSystem: '<S2>/If Action Subsystem1' */
    break;

   case 2:
    if (rtAction != rtPrevAction) {
      rtDW.IfActionSubsystem2_RESET_ELAPS_ = true;

      /* Enable for IfAction SubSystem: '<S2>/If Action Subsystem2' incorporates:
       *  ActionPort: '<S7>/Action Port'
       */
      /* Enable for SwitchCase: '<S2>/Switch Case1' incorporates:
       *  DiscreteIntegrator: '<S7>/Discrete-Time Integrator'
       *  DiscreteIntegrator: '<S7>/Discrete-Time Integrator1'
       */
      rtDW.DiscreteTimeIntegrator_SYSTEM_E = 1U;
      rtDW.DiscreteTimeIntegrator1_SYSTEM_ = 1U;

      /* End of Enable for SubSystem: '<S2>/If Action Subsystem2' */
    }

    /* Outputs for IfAction SubSystem: '<S2>/If Action Subsystem2' incorporates:
     *  ActionPort: '<S7>/Action Port'
     */
    if (rtDW.IfActionSubsystem2_RESET_ELAPS_) {
      rtDW.elapsedTicks = 0U;
    } else {
      rtDW.elapsedTicks = Curr_loop_PREV_T_tmp - rtDW.IfActionSubsystem2_PREV_T;
    }

    rtDW.IfActionSubsystem2_PREV_T = Curr_loop_PREV_T_tmp;
    rtDW.IfActionSubsystem2_RESET_ELAPS_ = false;

    /* DiscreteIntegrator: '<S7>/Discrete-Time Integrator' */
    if (rtDW.DiscreteTimeIntegrator_SYSTEM_E != 0) {
      /* DiscreteIntegrator: '<S7>/Discrete-Time Integrator' */
      rtDW.DiscreteTimeIntegrator = rtDW.DiscreteTimeIntegrator_DSTATE;
    } else {
      /* DiscreteIntegrator: '<S7>/Discrete-Time Integrator' */
      rtDW.DiscreteTimeIntegrator = 0.0001F * (real32_T)rtDW.elapsedTicks *
        rtDW.DiscreteTimeIntegrator_PREV_U + rtDW.DiscreteTimeIntegrator_DSTATE;
    }

    /* End of DiscreteIntegrator: '<S7>/Discrete-Time Integrator' */

    /* DiscreteIntegrator: '<S7>/Discrete-Time Integrator1' */
    if (rtDW.DiscreteTimeIntegrator1_SYSTEM_ != 0) {
      /* DiscreteIntegrator: '<S7>/Discrete-Time Integrator1' */
      rtDW.DiscreteTimeIntegrator1 = rtDW.DiscreteTimeIntegrator1_DSTATE;
    } else {
      /* DiscreteIntegrator: '<S7>/Discrete-Time Integrator1' */
      rtDW.DiscreteTimeIntegrator1 = 0.0001F * (real32_T)rtDW.elapsedTicks *
        rtDW.DiscreteTimeIntegrator1_PREV_U +
        rtDW.DiscreteTimeIntegrator1_DSTATE;
    }

    /* End of DiscreteIntegrator: '<S7>/Discrete-Time Integrator1' */

    /* Merge: '<S2>/Merge3' incorporates:
     *  Constant: '<S7>/Constant'
     *  Math: '<S7>/Mod'
     *  SignalConversion generated from: '<S7>/theta_fd'
     */
    theat_Extern = rt_modf(rtDW.DiscreteTimeIntegrator1, 6.28318548F);

    /* Merge: '<S2>/Merge4' incorporates:
     *  Constant: '<S2>/Constant14'
     *  Inport: '<S7>/OPL_iqref'
     */
    id_ExternRef = 1.0F;

    /* Update for DiscreteIntegrator: '<S7>/Discrete-Time Integrator' incorporates:
     *  Gain: '<S7>/Gain'
     *  Product: '<S7>/Product'
     */
    rtDW.DiscreteTimeIntegrator_SYSTEM_E = 0U;
    rtDW.DiscreteTimeIntegrator_DSTATE = rtDW.DiscreteTimeIntegrator;
    rtDW.DiscreteTimeIntegrator_PREV_U = Motor_parm.Pn * 62.8318558F *
      0.333333343F;

    /* Update for DiscreteIntegrator: '<S7>/Discrete-Time Integrator1' */
    rtDW.DiscreteTimeIntegrator1_SYSTEM_ = 0U;
    rtDW.DiscreteTimeIntegrator1_DSTATE = rtDW.DiscreteTimeIntegrator1;
    rtDW.DiscreteTimeIntegrator1_PREV_U = rtDW.DiscreteTimeIntegrator;

    /* End of Outputs for SubSystem: '<S2>/If Action Subsystem2' */
    break;

   case 3:
    /* Outputs for IfAction SubSystem: '<S2>/If Action Subsystem3' incorporates:
     *  ActionPort: '<S8>/Action Port'
     */
    /* Merge: '<S2>/Merge3' incorporates:
     *  Inport: '<S8>/theta_Close'
     *  Outport: '<Root>/Theta'
     */
    theat_Extern = rtY.Theta;

    /* Merge: '<S2>/Merge4' incorporates:
     *  Inport: '<S8>/iq_CloseRef'
     */
    id_ExternRef = rtDW.RateTransition4;

    /* End of Outputs for SubSystem: '<S2>/If Action Subsystem3' */
    break;
  }

  /* Outputs for Atomic SubSystem: '<S2>/curr_loop' */
  /* Inport: '<Root>/ia' incorporates:
   *  Inport: '<Root>/Ubus'
   *  Inport: '<Root>/ib'
   *  Inport: '<Root>/ic'
   *  Outport: '<Root>/Tcmp1'
   *  Outport: '<Root>/Tcmp2'
   *  Outport: '<Root>/Tcmp3'
   */
  curr_loop(rtU.ia, rtU.ib, rtU.ic, theat_Extern, id_ExternRef, rtU.Ubus,
            &rtY.Tcmp1, &rtY.Tcmp2, &rtY.Tcmp3, &rtDW.DiscreteTimeIntegrator,
            &rtDW.DiscreteTimeIntegrator1, &rtDW.Add, &rtDW.Add1,
            &rtDW.Curr_loop_ELAPS_T, &rtDW.curr_loop_j);

  /* End of Outputs for SubSystem: '<S2>/curr_loop' */

  /* Update for Atomic SubSystem: '<S2>/Sensorless Observer' */
  SensorlessObserver_Update(rtDW.DiscreteTimeIntegrator, rtDW.Add,
    rtDW.DiscreteTimeIntegrator1, rtDW.Add1, &rtDW.SensorlessObserver_o);

  /* End of Update for SubSystem: '<S2>/Sensorless Observer' */

  /* Update for SwitchCase: '<S2>/Switch Case1' */
  if (rtDW.SwitchCase1_ActiveSubsystem == 2) {
    /* Update for IfAction SubSystem: '<S2>/If Action Subsystem2' incorporates:
     *  ActionPort: '<S7>/Action Port'
     */
    rtDW.IfActionSubsystem2_PREV_T = Curr_loop_PREV_T_tmp;
    rtDW.IfActionSubsystem2_RESET_ELAPS_ = false;

    /* End of Update for SubSystem: '<S2>/If Action Subsystem2' */
  }
}

/* System initialize for function-call system: '<S1>/speed_loop' */
static void speed_loop_Init(void)
{
  /* InitializeConditions for DiscreteIntegrator: '<S218>/Integrator' */
  rtDW.Integrator_PrevResetState = 2;
}

/* Enable for function-call system: '<S1>/speed_loop' */
static void speed_loop_Enable(void)
{
  rtDW.speed_loop_RESET_ELAPS_T = true;

  /* Enable for DiscreteIntegrator: '<S218>/Integrator' */
  rtDW.Integrator_SYSTEM_ENABLE = 1U;
}

/* Output and update for function-call system: '<S1>/speed_loop' */
static void speed_loop(void)
{
  real32_T Integrator;
  real32_T rtb_IProdOut;
  real32_T rtb_SignPreIntegrator;
  real32_T rtb_Sum;
  uint32_T speed_loop_ELAPS_T;
  if (rtDW.speed_loop_RESET_ELAPS_T) {
    speed_loop_ELAPS_T = 0U;
  } else {
    speed_loop_ELAPS_T = rtM->Timing.clockTick1 - rtDW.speed_loop_PREV_T;
  }

  rtDW.speed_loop_PREV_T = rtM->Timing.clockTick1;
  rtDW.speed_loop_RESET_ELAPS_T = false;

  /* DataStoreWrite: '<S3>/Data Store Write' incorporates:
   *  Constant: '<S3>/Constant15'
   */
  Speed_KpKi.Kp = 0.0144F;

  /* DataStoreWrite: '<S3>/Data Store Write1' incorporates:
   *  Constant: '<S3>/Constant16'
   */
  Speed_KpKi.Ki = 0.0389F;

  /* DataStoreWrite: '<S3>/Data Store Write2' incorporates:
   *  Constant: '<S3>/Constant17'
   */
  Speed_KpKi.UpperLimit = 5.0F;

  /* DataStoreWrite: '<S3>/Data Store Write3' incorporates:
   *  Constant: '<S3>/Constant18'
   */
  Speed_KpKi.DownLimit = -5.0F;

  /* Sum: '<S3>/Sum2' */
  rtb_IProdOut = rtDW.RateTransition2 - rtDW.RateTransition1;

  /* DiscreteIntegrator: '<S218>/Integrator' */
  if (rtDW.Integrator_SYSTEM_ENABLE != 0) {
    /* DiscreteIntegrator: '<S218>/Integrator' */
    Integrator = rtDW.Integrator_DSTATE;
  } else if ((rtDW.RateTransition3 > 0.0) && (rtDW.Integrator_PrevResetState <=
              0)) {
    rtDW.Integrator_DSTATE = 0.0F;

    /* DiscreteIntegrator: '<S218>/Integrator' */
    Integrator = rtDW.Integrator_DSTATE;
  } else {
    /* DiscreteIntegrator: '<S218>/Integrator' */
    Integrator = 0.001F * (real32_T)speed_loop_ELAPS_T * rtDW.Integrator_PREV_U
      + rtDW.Integrator_DSTATE;
  }

  /* End of DiscreteIntegrator: '<S218>/Integrator' */

  /* Sum: '<S228>/Sum' incorporates:
   *  DataStoreRead: '<S3>/Data Store Read'
   *  Product: '<S223>/PProd Out'
   */
  rtb_Sum = rtb_IProdOut * Speed_KpKi.Kp + Integrator;

  /* Switch: '<S211>/Switch' incorporates:
   *  DataStoreRead: '<S3>/Data Store Read2'
   *  DataStoreRead: '<S3>/Data Store Read3'
   *  RelationalOperator: '<S211>/u_GTE_up'
   *  RelationalOperator: '<S211>/u_GT_lo'
   *  Switch: '<S211>/Switch1'
   */
  if (rtb_Sum >= Speed_KpKi.UpperLimit) {
    rtb_SignPreIntegrator = Speed_KpKi.UpperLimit;
  } else if (rtb_Sum > Speed_KpKi.DownLimit) {
    /* Switch: '<S211>/Switch1' */
    rtb_SignPreIntegrator = rtb_Sum;
  } else {
    rtb_SignPreIntegrator = Speed_KpKi.DownLimit;
  }

  /* End of Switch: '<S211>/Switch' */

  /* Sum: '<S211>/Diff' */
  rtb_SignPreIntegrator = rtb_Sum - rtb_SignPreIntegrator;

  /* Product: '<S215>/IProd Out' incorporates:
   *  DataStoreRead: '<S3>/Data Store Read1'
   */
  rtb_IProdOut *= Speed_KpKi.Ki;

  /* Switch: '<S226>/Switch2' incorporates:
   *  DataStoreRead: '<S3>/Data Store Read2'
   *  DataStoreRead: '<S3>/Data Store Read3'
   *  RelationalOperator: '<S226>/LowerRelop1'
   *  RelationalOperator: '<S226>/UpperRelop'
   *  Switch: '<S226>/Switch'
   */
  if (rtb_Sum > Speed_KpKi.UpperLimit) {
    /* Switch: '<S226>/Switch2' */
    rtDW.Switch2 = Speed_KpKi.UpperLimit;
  } else if (rtb_Sum < Speed_KpKi.DownLimit) {
    /* Switch: '<S226>/Switch' incorporates:
     *  DataStoreRead: '<S3>/Data Store Read3'
     *  Switch: '<S226>/Switch2'
     */
    rtDW.Switch2 = Speed_KpKi.DownLimit;
  } else {
    /* Switch: '<S226>/Switch2' incorporates:
     *  Switch: '<S226>/Switch'
     */
    rtDW.Switch2 = rtb_Sum;
  }

  /* End of Switch: '<S226>/Switch2' */

  /* Update for DiscreteIntegrator: '<S218>/Integrator' */
  rtDW.Integrator_SYSTEM_ENABLE = 0U;
  rtDW.Integrator_DSTATE = Integrator;
  if (rtDW.RateTransition3 > 0.0) {
    rtDW.Integrator_PrevResetState = 1;
  } else if (rtDW.RateTransition3 < 0.0) {
    rtDW.Integrator_PrevResetState = -1;
  } else if (rtDW.RateTransition3 == 0.0) {
    rtDW.Integrator_PrevResetState = 0;
  } else {
    rtDW.Integrator_PrevResetState = 2;
  }

  /* Signum: '<S208>/SignPreSat' */
  if (rtb_SignPreIntegrator < 0.0F) {
    Integrator = -1.0F;
  } else if (rtb_SignPreIntegrator > 0.0F) {
    Integrator = 1.0F;
  } else {
    Integrator = rtb_SignPreIntegrator;
  }

  /* End of Signum: '<S208>/SignPreSat' */

  /* Signum: '<S208>/SignPreIntegrator' */
  if (rtb_IProdOut < 0.0F) {
    rtb_Sum = -1.0F;
  } else if (rtb_IProdOut > 0.0F) {
    rtb_Sum = 1.0F;
  } else {
    rtb_Sum = rtb_IProdOut;
  }

  /* End of Signum: '<S208>/SignPreIntegrator' */

  /* Switch: '<S208>/Switch' incorporates:
   *  DataTypeConversion: '<S208>/DataTypeConv1'
   *  DataTypeConversion: '<S208>/DataTypeConv2'
   *  Gain: '<S208>/ZeroGain'
   *  Logic: '<S208>/AND3'
   *  RelationalOperator: '<S208>/Equal1'
   *  RelationalOperator: '<S208>/NotEqual'
   */
  if ((0.0F != rtb_SignPreIntegrator) && ((int8_T)Integrator == (int8_T)rtb_Sum))
  {
    /* Update for DiscreteIntegrator: '<S218>/Integrator' incorporates:
     *  Constant: '<S208>/Constant1'
     */
    rtDW.Integrator_PREV_U = 0.0F;
  } else {
    /* Update for DiscreteIntegrator: '<S218>/Integrator' */
    rtDW.Integrator_PREV_U = rtb_IProdOut;
  }

  /* End of Switch: '<S208>/Switch' */
}

/* Model step function */
void FOC_Model_step(void)
{
  /* RateTransition: '<S1>/Rate Transition4' */
  if (rtM->Timing.TaskCounters.TID[1] == 0) {
    rtDW.RateTransition4 = rtDW.RateTransition4_Buffer0;
  }

  /* End of RateTransition: '<S1>/Rate Transition4' */

  /* S-Function (fcgen): '<S1>/Function-Call Generator1' incorporates:
   *  SubSystem: '<S1>/Curr_loop'
   */
  Curr_loop();

  /* End of Outputs for S-Function (fcgen): '<S1>/Function-Call Generator1' */

  /* RateTransition: '<S1>/Rate Transition1' incorporates:
   *  Outport: '<Root>/we'
   */
  if (rtM->Timing.TaskCounters.TID[1] == 0) {
    rtDW.RateTransition1 = rtY.we;

    /* RateTransition: '<S1>/Rate Transition2' incorporates:
     *  Inport: '<Root>/Wm_ref'
     *  Outport: '<Root>/we'
     */
    rtDW.RateTransition2 = rtU.Wm_ref;

    /* RateTransition: '<S1>/Rate Transition3' */
    rtDW.RateTransition3 = rtDW.soure;

    /* S-Function (fcgen): '<S1>/Function-Call Generator2' incorporates:
     *  SubSystem: '<S1>/speed_loop'
     */
    speed_loop();

    /* End of Outputs for S-Function (fcgen): '<S1>/Function-Call Generator2' */

    /* Update for RateTransition: '<S1>/Rate Transition4' */
    rtDW.RateTransition4_Buffer0 = rtDW.Switch2;
  }

  /* End of RateTransition: '<S1>/Rate Transition1' */

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The resolution of this integer timer is 0.0001, which is the step size
   * of the task. Size of "clockTick0" ensures timer will not overflow during the
   * application lifespan selected.
   */
  rtM->Timing.clockTick0++;
  if (rtM->Timing.TaskCounters.TID[1] == 0) {
    /* Update absolute timer for sample time: [0.001s, 0.0s] */
    /* The "clockTick1" counts the number of times the code of this task has
     * been executed. The resolution of this integer timer is 0.001, which is the step size
     * of the task. Size of "clockTick1" ensures timer will not overflow during the
     * application lifespan selected.
     */
    rtM->Timing.clockTick1++;
  }

  rate_scheduler();
}

/* Model initialize function */
void FOC_Model_initialize(void)
{
  /* SystemInitialize for S-Function (fcgen): '<S1>/Function-Call Generator1' incorporates:
   *  SubSystem: '<S1>/Curr_loop'
   */
  Curr_loop_Init();

  /* End of SystemInitialize for S-Function (fcgen): '<S1>/Function-Call Generator1' */

  /* SystemInitialize for S-Function (fcgen): '<S1>/Function-Call Generator2' incorporates:
   *  SubSystem: '<S1>/speed_loop'
   */
  speed_loop_Init();

  /* End of SystemInitialize for S-Function (fcgen): '<S1>/Function-Call Generator2' */

  /* Enable for S-Function (fcgen): '<S1>/Function-Call Generator1' incorporates:
   *  SubSystem: '<S1>/Curr_loop'
   */
  Curr_loop_Enable();

  /* End of Enable for S-Function (fcgen): '<S1>/Function-Call Generator1' */

  /* Enable for S-Function (fcgen): '<S1>/Function-Call Generator2' incorporates:
   *  SubSystem: '<S1>/speed_loop'
   */
  speed_loop_Enable();

  /* End of Enable for S-Function (fcgen): '<S1>/Function-Call Generator2' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
