/*
 * XREFs of PpmParkReportUnparkedCore
 * Callers:
 *     PpmPerfAction
 * Callees:
 *     KeInterlockedClearProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     PpmEventCoreParkingStateChange
 *     PpmIdleUpdateProcessorLatencyLimit
 */

_PPM_IDLE_STATES *__fastcall PpmParkReportUnparkedCore(struct _KPRCB *a1)
{
  unsigned int Number; // edx
  _PPM_IDLE_STATES *result; // rax

  KeTransitionProcessorParkState(a1, 0);
  Number = a1->Number;
  a1->PowerState.Parked = 0;
  KeInterlockedClearProcessorAffinityEx(&PpmPerfCoreParkingMask, Number);
  KeInterlockedClearProcessorAffinityEx(&PpmParkForceParkingMask, a1->Number);
  if ( a1->PowerState.SoftParked )
  {
    KeInterlockedClearProcessorAffinityEx(&PpmParkSoftParkingMask, a1->Number);
    a1->PowerState.SoftParked = 0;
  }
  PpmEventCoreParkingStateChange(a1);
  PpmIdleUpdateProcessorLatencyLimit(a1, 0LL);
  result = a1->PowerState.IdleStates;
  if ( result )
  {
    if ( result->EnforceStateConstraints )
    {
      a1->PowerState.IdlePolicy.ForceLightIdle = 1;
    }
  }
  return result;
}
