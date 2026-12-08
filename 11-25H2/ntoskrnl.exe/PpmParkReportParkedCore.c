/*
 * XREFs of PpmParkReportParkedCore
 * Callers:
 *     PpmPerfAction
 * Callees:
 *     KeCheckProcessorAffinityEx
 *     KeDisableInterrupts
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     KiRemoveSystemWorkPriorityKick
 *     PpmEventCoreParkingStateChangeEx
 *     PpmIdleUpdateProcessorLatencyLimit
 */

__int64 __fastcall PpmParkReportParkedCore(struct _KPRCB *a1)
{
  unsigned int Number; // ebx
  bool v3; // si
  int v4; // r14d
  int v5; // edx
  char v6; // bl
  unsigned int v7; // edx
  bool v8; // al
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett

  Number = a1->Number;
  v3 = (unsigned int)KeCheckProcessorAffinityEx(&PpmParkNewSoftParkingMask.Count, Number) != 0;
  v4 = KeCheckProcessorAffinityEx(&PpmParkNewForceParkingMask.Count, Number);
  v5 = v3 + 1;
  if ( v4 )
  {
    v5 = 3;
  }
  v6 = 0;
  if ( !v4 )
  {
    v6 = v3;
  }
  KeTransitionProcessorParkState(a1, v5);
  v7 = a1->Number;
  a1->PowerState.Parked = 1;
  KeInterlockedSetProcessorAffinityEx(&PpmPerfCoreParkingMask, v7);
  v8 = KeDisableInterrupts();
  a1->InterruptRate = 0;
  a1->InterruptLastCount = a1->InterruptCount;
  if ( v8 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v12 = *SchedulerAssist;
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( v6 )
  {
    KeInterlockedSetProcessorAffinityEx(&PpmParkSoftParkingMask, a1->Number);
    a1->PowerState.SoftParked = 1;
  }
  if ( v4 )
  {
    KeInterlockedSetProcessorAffinityEx(&PpmParkForceParkingMask, a1->Number);
  }
  PpmEventCoreParkingStateChangeEx(a1, v6);
  return PpmIdleUpdateProcessorLatencyLimit(a1, 0LL);
}
