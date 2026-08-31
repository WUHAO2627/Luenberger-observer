/*
 * File: FOC_Model.h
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

#ifndef RTW_HEADER_FOC_Model_h_
#define RTW_HEADER_FOC_Model_h_
#include "rtwtypes.h"
#include <float.h>
#include <math.h>
#ifndef FOC_Model_COMMON_INCLUDES_
#define FOC_Model_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* FOC_Model_COMMON_INCLUDES_ */

/* Model Code Variants */
#include "mw_cmsis.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#define FOC_Model_M                    (rtM)

/* Forward declaration for rtModel */
typedef struct tag_RTM RT_MODEL;

#ifndef DEFINED_TYPEDEF_FOR_PID_KPKI_
#define DEFINED_TYPEDEF_FOR_PID_KPKI_

typedef struct {
  real32_T Kp;
  real32_T Ki;
  real32_T UpperLimit;
  real32_T DownLimit;
} PID_KPKI;

#endif

/* Block signals and states (default storage) for system '<S2>/Sensorless Observer' */
typedef struct {
  real32_T Add2;                       /* '<S13>/Add2' */
  real32_T Add7;                       /* '<S13>/Add7' */
  real32_T Integrator;                 /* '<S54>/Integrator' */
  real32_T Switch;                     /* '<S44>/Switch' */
  real32_T Switch2;                    /* '<S62>/Switch2' */
  real32_T Merge1;                     /* '<S72>/Merge1' */
  real32_T Delay;                      /* '<S9>/Delay' */
  real32_T Add1;                       /* '<S17>/Add1' */
  real32_T ialpha_hat;                 /* '<S13>/Add1' */
  real32_T ialpha_hat_m;               /* '<S13>/Add6' */
  real32_T Delay3_DSTATE;              /* '<S13>/Delay3' */
  real32_T Delay2_DSTATE;              /* '<S13>/Delay2' */
  real32_T Delay1_DSTATE;              /* '<S13>/Delay1' */
  real32_T Delay8_DSTATE;              /* '<S13>/Delay8' */
  real32_T Delay7_DSTATE;              /* '<S13>/Delay7' */
  real32_T UnitDelay_DSTATE;           /* '<S19>/Unit Delay' */
  real32_T Delay6_DSTATE;              /* '<S13>/Delay6' */
  real32_T Delay5_DSTATE;              /* '<S13>/Delay5' */
  real32_T Integrator_DSTATE;          /* '<S54>/Integrator' */
  real32_T Delay_DSTATE;               /* '<S9>/Delay' */
  real32_T UnitDelay_DSTATE_k;         /* '<S17>/Unit Delay' */
  real32_T Delay_DSTATE_f;             /* '<S13>/Delay' */
  real32_T Delay4_DSTATE;              /* '<S13>/Delay4' */
  real32_T Integrator_PREV_U;          /* '<S54>/Integrator' */
  uint8_T Integrator_SYSTEM_ENABLE;    /* '<S54>/Integrator' */
} DW_SensorlessObserver;

/* Block signals and states (default storage) for system '<S2>/curr_loop' */
typedef struct {
  real32_T Integrator_DSTATE;          /* '<S166>/Integrator' */
  real32_T Integrator_PREV_U;          /* '<S166>/Integrator' */
  int16_T Integrator_DSTATE_k;         /* '<S116>/Integrator' */
  int16_T Integrator_PREV_U_d;         /* '<S116>/Integrator' */
  uint8_T Integrator_SYSTEM_ENABLE;    /* '<S116>/Integrator' */
  uint8_T Integrator_SYSTEM_ENABLE_m;  /* '<S166>/Integrator' */
} DW_curr_loop;

/* Block signals and states (default storage) for system '<Root>' */
typedef struct {
  DW_curr_loop curr_loop_j;            /* '<S2>/curr_loop' */
  DW_SensorlessObserver SensorlessObserver_o;/* '<S2>/Sensorless Observer' */
  real_T RateTransition3;              /* '<S1>/Rate Transition3' */
  real_T soure;                        /* '<S2>/Chart1' */
  real32_T RateTransition4;            /* '<S1>/Rate Transition4' */
  real32_T RateTransition1;            /* '<S1>/Rate Transition1' */
  real32_T RateTransition2;            /* '<S1>/Rate Transition2' */
  real32_T Switch2;                    /* '<S226>/Switch2' */
  real32_T Integrator_DSTATE;          /* '<S218>/Integrator' */
  real32_T DiscreteTimeIntegrator_DSTATE;/* '<S7>/Discrete-Time Integrator' */
  real32_T DiscreteTimeIntegrator1_DSTATE;/* '<S7>/Discrete-Time Integrator1' */
  real32_T RateTransition4_Buffer0;    /* '<S1>/Rate Transition4' */
  real32_T Integrator_PREV_U;          /* '<S218>/Integrator' */
  real32_T DiscreteTimeIntegrator_PREV_U;/* '<S7>/Discrete-Time Integrator' */
  real32_T DiscreteTimeIntegrator1_PREV_U;/* '<S7>/Discrete-Time Integrator1' */
  real32_T DiscreteTimeIntegrator;
  real32_T DiscreteTimeIntegrator1;
  real32_T Add;
  real32_T Add1;
  int32_T Motor_state;                 /* '<S2>/Chart1' */
  uint32_T speed_loop_PREV_T;          /* '<S1>/speed_loop' */
  uint32_T Curr_loop_PREV_T;           /* '<S1>/Curr_loop' */
  uint32_T IfActionSubsystem2_PREV_T;  /* '<S2>/If Action Subsystem2' */
  uint32_T temporalCounter_i1;         /* '<S2>/Chart1' */
  uint32_T previousTicks;              /* '<S2>/Chart1' */
  uint32_T elapsedTicks;
  uint32_T Curr_loop_ELAPS_T;
  int8_T Integrator_PrevResetState;    /* '<S218>/Integrator' */
  int8_T SwitchCase1_ActiveSubsystem;  /* '<S2>/Switch Case1' */
  uint8_T Integrator_SYSTEM_ENABLE;    /* '<S218>/Integrator' */
  uint8_T DiscreteTimeIntegrator_SYSTEM_E;/* '<S7>/Discrete-Time Integrator' */
  uint8_T DiscreteTimeIntegrator1_SYSTEM_;/* '<S7>/Discrete-Time Integrator1' */
  uint8_T is_active_c7_FOC_Model;      /* '<S2>/Chart1' */
  uint8_T is_c7_FOC_Model;             /* '<S2>/Chart1' */
  boolean_T speed_loop_RESET_ELAPS_T;  /* '<S1>/speed_loop' */
  boolean_T Curr_loop_RESET_ELAPS_T;   /* '<S1>/Curr_loop' */
  boolean_T IfActionSubsystem2_RESET_ELAPS_;/* '<S2>/If Action Subsystem2' */
} DW;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real32_T ia;                         /* '<Root>/ia' */
  real32_T ib;                         /* '<Root>/ib' */
  real32_T ic;                         /* '<Root>/ic' */
  uint8_T MotorSwitch;                 /* '<Root>/MotorSwitch' */
  real32_T Wm_ref;                     /* '<Root>/Wm_ref' */
  real32_T Ubus;                       /* '<Root>/Ubus' */
} ExtU;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real32_T Tcmp1;                      /* '<Root>/Tcmp1' */
  real32_T Tcmp2;                      /* '<Root>/Tcmp2' */
  real32_T Tcmp3;                      /* '<Root>/Tcmp3' */
  real32_T Theta;                      /* '<Root>/Theta' */
  real32_T we;                         /* '<Root>/we' */
} ExtY;

/* Type definition for custom storage class: Struct */
typedef struct Motor_parm_tag {
  real32_T L;                          /* Referenced by:
                                        * '<S13>/Gain1'
                                        * '<S13>/Gain10'
                                        * '<S13>/Gain11'
                                        * '<S13>/Gain4'
                                        * '<S13>/Gain5'
                                        * '<S13>/Gain8'
                                        */
  real32_T Pn;                         /* Referenced by:
                                        * '<S7>/Gain'
                                        * '<S9>/Gain'
                                        */
  real32_T Rs;                         /* Referenced by:
                                        * '<S13>/Gain10'
                                        * '<S13>/Gain4'
                                        */
} Motor_parm_type;

typedef struct lunberger_tag {
  real32_T G1;                         /* Referenced by:
                                        * '<S13>/Gain10'
                                        * '<S13>/Gain2'
                                        * '<S13>/Gain4'
                                        * '<S13>/Gain9'
                                        */
  real32_T G2;                         /* Referenced by:
                                        * '<S13>/Gain13'
                                        * '<S13>/Gain6'
                                        */
} lunberger_type;

/* Real-time Model Data Structure */
struct tag_RTM {
  const char_T * volatile errorStatus;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    uint32_T clockTick1;
    struct {
      uint8_T TID[2];
    } TaskCounters;
  } Timing;
};

/* Block signals and states (default storage) */
extern DW rtDW;

/* External inputs (root inport signals with default storage) */
extern ExtU rtU;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY rtY;

/*
 * Exported Global Signals
 *
 * Note: Exported global signals are block signals with an exported global
 * storage class designation.  Code generation will declare the memory for
 * these signals and export their symbols.
 *
 */
extern real32_T theat_Extern;          /* '<S2>/Merge3' */
extern real32_T id_ExternRef;          /* '<S2>/Merge4' */
extern real32_T ud;                    /* '<S123>/Saturation' */
extern real32_T uq;                    /* '<S173>/Saturation' */

/*
 * Exported States
 *
 * Note: Exported states are block states with an exported global
 * storage class designation.  Code generation will declare the memory for these
 * states and exports their symbols.
 *
 */
extern PID_KPKI Speed_KpKi;            /* '<S3>/Data Store Memory' */
extern PID_KPKI Curr_KpKi;             /* '<S10>/Data Store Memory1' */
extern PID_KPKI PLL_KpKi;              /* '<S12>/Data Store Memory2' */

/* Model entry point functions */
extern void FOC_Model_initialize(void);
extern void FOC_Model_step(void);

/* Exported data declaration */

/* Declaration for custom storage class: Struct */
extern Motor_parm_type Motor_parm;
extern lunberger_type lunberger;

/* Real-time Model object */
extern RT_MODEL *const rtM;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S7>/Scope2' : Unused code path elimination
 * Block '<S2>/Scope4' : Unused code path elimination
 * Block '<S2>/Scope7' : Unused code path elimination
 * Block '<S2>/Scope8' : Unused code path elimination
 * Block '<S17>/Data Type Duplicate' : Unused code path elimination
 * Block '<S62>/Data Type Duplicate' : Unused code path elimination
 * Block '<S62>/Data Type Propagation' : Unused code path elimination
 * Block '<S13>/Scope2' : Unused code path elimination
 * Block '<S77>/Scope' : Unused code path elimination
 * Block '<S10>/Scope' : Unused code path elimination
 * Block '<S80>/Scope' : Unused code path elimination
 * Block '<S1>/Scope' : Unused code path elimination
 * Block '<S226>/Data Type Duplicate' : Unused code path elimination
 * Block '<S226>/Data Type Propagation' : Unused code path elimination
 * Block '<S3>/Scope' : Unused code path elimination
 */

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Note that this particular code originates from a subsystem build,
 * and has its own system numbers different from the parent model.
 * Refer to the system hierarchy for this subsystem below, and use the
 * MATLAB hilite_system command to trace the generated code back
 * to the parent model.  For example,
 *
 * hilite_system('Curr_test/FOC_Model')    - opens subsystem Curr_test/FOC_Model
 * hilite_system('Curr_test/FOC_Model/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'Curr_test'
 * '<S1>'   : 'Curr_test/FOC_Model'
 * '<S2>'   : 'Curr_test/FOC_Model/Curr_loop'
 * '<S3>'   : 'Curr_test/FOC_Model/speed_loop'
 * '<S4>'   : 'Curr_test/FOC_Model/Curr_loop/Chart1'
 * '<S5>'   : 'Curr_test/FOC_Model/Curr_loop/If Action Subsystem'
 * '<S6>'   : 'Curr_test/FOC_Model/Curr_loop/If Action Subsystem1'
 * '<S7>'   : 'Curr_test/FOC_Model/Curr_loop/If Action Subsystem2'
 * '<S8>'   : 'Curr_test/FOC_Model/Curr_loop/If Action Subsystem3'
 * '<S9>'   : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer'
 * '<S10>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop'
 * '<S11>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/LPF'
 * '<S12>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2'
 * '<S13>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/discrete luenberger observer1'
 * '<S14>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/LPF/IIR Filter'
 * '<S15>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/LPF/IIR Filter/IIR Filter'
 * '<S16>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/LPF/IIR Filter/IIR Filter/Low-pass'
 * '<S17>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/LPF/IIR Filter/IIR Filter/Low-pass/IIR Low Pass Filter'
 * '<S18>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller'
 * '<S19>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/SpeedToTheta'
 * '<S20>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Anti-windup'
 * '<S21>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/D Gain'
 * '<S22>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Filter'
 * '<S23>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Filter ICs'
 * '<S24>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/I Gain'
 * '<S25>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Ideal P Gain'
 * '<S26>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Ideal P Gain Fdbk'
 * '<S27>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Integrator'
 * '<S28>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Integrator ICs'
 * '<S29>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/N Copy'
 * '<S30>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/N Gain'
 * '<S31>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/P Copy'
 * '<S32>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Parallel P Gain'
 * '<S33>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Reset Signal'
 * '<S34>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Saturation'
 * '<S35>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Saturation Fdbk'
 * '<S36>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Sum'
 * '<S37>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Sum Fdbk'
 * '<S38>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Tracking Mode'
 * '<S39>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Tracking Mode Sum'
 * '<S40>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Tsamp - Integral'
 * '<S41>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Tsamp - Ngain'
 * '<S42>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/postSat Signal'
 * '<S43>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/preSat Signal'
 * '<S44>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Anti-windup/Disc. Clamping Parallel'
 * '<S45>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S46>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/External'
 * '<S47>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/External/Dead Zone Dynamic'
 * '<S48>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/D Gain/Disabled'
 * '<S49>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Filter/Disabled'
 * '<S50>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Filter ICs/Disabled'
 * '<S51>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/I Gain/External Parameters'
 * '<S52>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Ideal P Gain/Passthrough'
 * '<S53>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Ideal P Gain Fdbk/Disabled'
 * '<S54>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Integrator/Discrete'
 * '<S55>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Integrator ICs/Internal IC'
 * '<S56>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/N Copy/Disabled wSignal Specification'
 * '<S57>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/N Gain/Disabled'
 * '<S58>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/P Copy/Disabled'
 * '<S59>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Parallel P Gain/External Parameters'
 * '<S60>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Reset Signal/Disabled'
 * '<S61>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Saturation/External'
 * '<S62>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Saturation/External/Saturation Dynamic'
 * '<S63>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Saturation Fdbk/Disabled'
 * '<S64>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Sum/Sum_PI'
 * '<S65>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Sum Fdbk/Disabled'
 * '<S66>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Tracking Mode/Disabled'
 * '<S67>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Tracking Mode Sum/Passthrough'
 * '<S68>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Tsamp - Integral/Passthrough'
 * '<S69>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/Tsamp - Ngain/Passthrough'
 * '<S70>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/postSat Signal/Forward_Path'
 * '<S71>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/PID Controller/preSat Signal/Forward_Path'
 * '<S72>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/SpeedToTheta/Angle_Limit'
 * '<S73>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/SpeedToTheta/Angle_Limit/If Action Subsystem1'
 * '<S74>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/SpeedToTheta/Angle_Limit/If Action Subsystem2'
 * '<S75>'  : 'Curr_test/FOC_Model/Curr_loop/Sensorless Observer/PLL2/SpeedToTheta/Angle_Limit/If Action Subsystem3'
 * '<S76>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/Clark1'
 * '<S77>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/In_park1'
 * '<S78>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/Park1'
 * '<S79>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/foc2'
 * '<S80>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1'
 * '<S81>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1'
 * '<S82>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2'
 * '<S83>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Anti-windup'
 * '<S84>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/D Gain'
 * '<S85>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Filter'
 * '<S86>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Filter ICs'
 * '<S87>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/I Gain'
 * '<S88>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Ideal P Gain'
 * '<S89>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Ideal P Gain Fdbk'
 * '<S90>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Integrator'
 * '<S91>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Integrator ICs'
 * '<S92>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/N Copy'
 * '<S93>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/N Gain'
 * '<S94>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/P Copy'
 * '<S95>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Parallel P Gain'
 * '<S96>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Reset Signal'
 * '<S97>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Saturation'
 * '<S98>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Saturation Fdbk'
 * '<S99>'  : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Sum'
 * '<S100>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Sum Fdbk'
 * '<S101>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Tracking Mode'
 * '<S102>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Tracking Mode Sum'
 * '<S103>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Tsamp - Integral'
 * '<S104>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Tsamp - Ngain'
 * '<S105>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/postSat Signal'
 * '<S106>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/preSat Signal'
 * '<S107>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Anti-windup/Disc. Clamping Parallel'
 * '<S108>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S109>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Anti-windup/Disc. Clamping Parallel/Dead Zone/Enabled'
 * '<S110>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/D Gain/Disabled'
 * '<S111>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Filter/Disabled'
 * '<S112>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Filter ICs/Disabled'
 * '<S113>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/I Gain/External Parameters'
 * '<S114>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Ideal P Gain/Passthrough'
 * '<S115>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Ideal P Gain Fdbk/Disabled'
 * '<S116>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Integrator/Discrete'
 * '<S117>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Integrator ICs/Internal IC'
 * '<S118>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/N Copy/Disabled wSignal Specification'
 * '<S119>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/N Gain/Disabled'
 * '<S120>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/P Copy/Disabled'
 * '<S121>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Parallel P Gain/External Parameters'
 * '<S122>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Reset Signal/Disabled'
 * '<S123>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Saturation/Enabled'
 * '<S124>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Saturation Fdbk/Disabled'
 * '<S125>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Sum/Sum_PI'
 * '<S126>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Sum Fdbk/Disabled'
 * '<S127>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Tracking Mode/Disabled'
 * '<S128>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Tracking Mode Sum/Passthrough'
 * '<S129>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Tsamp - Integral/Passthrough'
 * '<S130>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/Tsamp - Ngain/Passthrough'
 * '<S131>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/postSat Signal/Forward_Path'
 * '<S132>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller1/preSat Signal/Forward_Path'
 * '<S133>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Anti-windup'
 * '<S134>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/D Gain'
 * '<S135>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Filter'
 * '<S136>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Filter ICs'
 * '<S137>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/I Gain'
 * '<S138>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Ideal P Gain'
 * '<S139>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Ideal P Gain Fdbk'
 * '<S140>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Integrator'
 * '<S141>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Integrator ICs'
 * '<S142>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/N Copy'
 * '<S143>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/N Gain'
 * '<S144>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/P Copy'
 * '<S145>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Parallel P Gain'
 * '<S146>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Reset Signal'
 * '<S147>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Saturation'
 * '<S148>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Saturation Fdbk'
 * '<S149>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Sum'
 * '<S150>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Sum Fdbk'
 * '<S151>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Tracking Mode'
 * '<S152>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Tracking Mode Sum'
 * '<S153>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Tsamp - Integral'
 * '<S154>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Tsamp - Ngain'
 * '<S155>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/postSat Signal'
 * '<S156>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/preSat Signal'
 * '<S157>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Anti-windup/Disc. Clamping Parallel'
 * '<S158>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S159>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Anti-windup/Disc. Clamping Parallel/Dead Zone/Enabled'
 * '<S160>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/D Gain/Disabled'
 * '<S161>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Filter/Disabled'
 * '<S162>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Filter ICs/Disabled'
 * '<S163>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/I Gain/External Parameters'
 * '<S164>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Ideal P Gain/Passthrough'
 * '<S165>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Ideal P Gain Fdbk/Disabled'
 * '<S166>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Integrator/Discrete'
 * '<S167>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Integrator ICs/Internal IC'
 * '<S168>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/N Copy/Disabled wSignal Specification'
 * '<S169>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/N Gain/Disabled'
 * '<S170>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/P Copy/Disabled'
 * '<S171>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Parallel P Gain/External Parameters'
 * '<S172>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Reset Signal/Disabled'
 * '<S173>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Saturation/Enabled'
 * '<S174>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Saturation Fdbk/Disabled'
 * '<S175>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Sum/Sum_PI'
 * '<S176>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Sum Fdbk/Disabled'
 * '<S177>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Tracking Mode/Disabled'
 * '<S178>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Tracking Mode Sum/Passthrough'
 * '<S179>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Tsamp - Integral/Passthrough'
 * '<S180>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/Tsamp - Ngain/Passthrough'
 * '<S181>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/postSat Signal/Forward_Path'
 * '<S182>' : 'Curr_test/FOC_Model/Curr_loop/curr_loop/idq_Controller1/PID Controller2/preSat Signal/Forward_Path'
 * '<S183>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3'
 * '<S184>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Anti-windup'
 * '<S185>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/D Gain'
 * '<S186>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Filter'
 * '<S187>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Filter ICs'
 * '<S188>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/I Gain'
 * '<S189>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Ideal P Gain'
 * '<S190>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Ideal P Gain Fdbk'
 * '<S191>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Integrator'
 * '<S192>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Integrator ICs'
 * '<S193>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/N Copy'
 * '<S194>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/N Gain'
 * '<S195>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/P Copy'
 * '<S196>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Parallel P Gain'
 * '<S197>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Reset Signal'
 * '<S198>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Saturation'
 * '<S199>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Saturation Fdbk'
 * '<S200>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Sum'
 * '<S201>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Sum Fdbk'
 * '<S202>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Tracking Mode'
 * '<S203>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Tracking Mode Sum'
 * '<S204>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Tsamp - Integral'
 * '<S205>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Tsamp - Ngain'
 * '<S206>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/postSat Signal'
 * '<S207>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/preSat Signal'
 * '<S208>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Anti-windup/Disc. Clamping Parallel'
 * '<S209>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S210>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Anti-windup/Disc. Clamping Parallel/Dead Zone/External'
 * '<S211>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Anti-windup/Disc. Clamping Parallel/Dead Zone/External/Dead Zone Dynamic'
 * '<S212>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/D Gain/Disabled'
 * '<S213>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Filter/Disabled'
 * '<S214>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Filter ICs/Disabled'
 * '<S215>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/I Gain/External Parameters'
 * '<S216>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Ideal P Gain/Passthrough'
 * '<S217>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Ideal P Gain Fdbk/Disabled'
 * '<S218>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Integrator/Discrete'
 * '<S219>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Integrator ICs/Internal IC'
 * '<S220>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/N Copy/Disabled wSignal Specification'
 * '<S221>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/N Gain/Disabled'
 * '<S222>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/P Copy/Disabled'
 * '<S223>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Parallel P Gain/External Parameters'
 * '<S224>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Reset Signal/External Reset'
 * '<S225>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Saturation/External'
 * '<S226>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Saturation/External/Saturation Dynamic'
 * '<S227>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Saturation Fdbk/Disabled'
 * '<S228>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Sum/Sum_PI'
 * '<S229>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Sum Fdbk/Disabled'
 * '<S230>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Tracking Mode/Disabled'
 * '<S231>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Tracking Mode Sum/Passthrough'
 * '<S232>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Tsamp - Integral/Passthrough'
 * '<S233>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/Tsamp - Ngain/Passthrough'
 * '<S234>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/postSat Signal/Forward_Path'
 * '<S235>' : 'Curr_test/FOC_Model/speed_loop/PID Controller3/preSat Signal/Forward_Path'
 */
#endif                                 /* RTW_HEADER_FOC_Model_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
