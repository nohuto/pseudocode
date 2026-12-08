/*
 * XREFs of ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 * Callers:
 *     ?KiForceIdleParkUnparkDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 * Callees:
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     KeYieldProcessorEx
 *     KiRcuCheckQuiescent
 */

void __fastcall KiForceIdleParkUnparkProcessor(struct _KPRCB *a1, char a2)
{
  struct _KAFFINITY_EX *v3; // rcx
  unsigned int Number; // edx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    KiRcuCheckQuiescent((__int64)a1);
    if ( a1->PowerState.Parked )
    {
      if ( !a1->PowerState.SoftParked )
      {
        goto LABEL_7;
      }
      v3 = &KiForceIdleSoftParkRestoreMask;
    }
    else
    {
      v3 = &KiForceIdleUnparkRestoreMask;
    }
    KeInterlockedSetProcessorAffinityEx((__int64)v3, a1->Number);
    KeTransitionProcessorParkState(a1, 1);
LABEL_7:
    v5 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v5);
      }
      while ( a1->PrcbLock );
    }
    a1->QuantumEnd = 0;
    a1->IdleSchedule = 0;
LABEL_19:
    _InterlockedAnd64((volatile signed __int64 *)&a1->PrcbLock, 0LL);
    return;
  }
  Number = a1->Number;
  if ( a1->PowerState.SoftParked )
  {
    KeInterlockedClearProcessorAffinityEx((__int64)&KiForceIdleSoftParkRestoreMask, Number);
    KeTransitionProcessorParkState(a1, 2);
    v6 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v6);
      }
      while ( a1->PrcbLock );
    }
    if ( (a1->IdleState & 1) == 0 )
    {
      a1->IdleSchedule = 1;
    }
    goto LABEL_19;
  }
  KeInterlockedClearProcessorAffinityEx((__int64)&KiForceIdleUnparkRestoreMask, Number);
  KeTransitionProcessorParkState(a1, 0);
}
