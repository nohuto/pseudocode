/*
 * XREFs of PpmParkReportForceParkChange
 * Callers:
 *     PpmPerfAction
 * Callees:
 *     KeCheckProcessorAffinityEx
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     PpmEventCoreParkingForceParkedStateChange
 */

void __fastcall PpmParkReportForceParkChange(struct _KPRCB *a1)
{
  unsigned int Number; // r14d
  unsigned __int8 v3; // si
  char v4; // bp
  int v5; // ebx
  unsigned int v6; // edx
  unsigned int v7; // edx

  Number = a1->Number;
  v3 = 0;
  if ( (unsigned int)KeCheckProcessorAffinityEx(&PpmParkNewForceParkingMask.Count, Number) )
  {
    v4 = 1;
    v5 = 3;
  }
  else
  {
    v4 = 0;
    v5 = 1;
    if ( (unsigned int)KeCheckProcessorAffinityEx(&PpmParkNewSoftParkingMask.Count, Number) )
    {
      v3 = 1;
      v5 = 2;
    }
  }
  KeTransitionProcessorParkState(a1, v5);
  v6 = a1->Number;
  if ( v4 )
  {
    KeInterlockedSetProcessorAffinityEx(&PpmParkForceParkingMask, v6);
  }
  else
  {
    KeInterlockedClearProcessorAffinityEx(&PpmParkForceParkingMask, v6);
  }
  v7 = a1->Number;
  if ( v3 )
  {
    KeInterlockedSetProcessorAffinityEx(&PpmParkSoftParkingMask, v7);
  }
  else
  {
    KeInterlockedClearProcessorAffinityEx(&PpmParkSoftParkingMask, v7);
  }
  a1->PowerState.SoftParked = v3;
  PpmEventCoreParkingForceParkedStateChange(a1, v4);
}
