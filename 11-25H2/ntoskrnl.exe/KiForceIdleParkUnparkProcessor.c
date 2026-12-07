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

void __fastcall KiForceIdleParkUnparkProcessor(struct _KPRCB *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KAFFINITY_EX *v5; // rcx
  unsigned int Number; // edx
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( (_BYTE)a2 )
  {
    KiRcuCheckQuiescent((__int64)a1, a2, a3, a4);
    if ( a1->PowerState.Parked )
    {
      if ( !a1->PowerState.SoftParked )
      {
        goto LABEL_7;
      }
      v5 = &KiForceIdleSoftParkRestoreMask;
    }
    else
    {
      v5 = &KiForceIdleUnparkRestoreMask;
    }
    KeInterlockedSetProcessorAffinityEx((__int64)v5, a1->Number);
    KeTransitionProcessorParkState(a1, 1);
LABEL_7:
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v7);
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
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v8);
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
