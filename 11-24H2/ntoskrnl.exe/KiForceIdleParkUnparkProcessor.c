/*
 * XREFs of ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 * Callers:
 *     ?KiForceIdleParkUnparkDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 * Callees:
 *     Feature_ForceIdleReschedulingFix__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KeTransitionProcessorParkState
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRcuCheckQuiescent
 */

void __fastcall KiForceIdleParkUnparkProcessor(struct _KPRCB *a1, char a2)
{
  struct _KAFFINITY_EX *v3; // rcx
  unsigned int Number; // edx
  unsigned int v5; // edi
  int v6; // [rsp+38h] [rbp+10h] BYREF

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
      v3 = (struct _KAFFINITY_EX *)KiForceIdleUnparkRestoreMask;
    }
    KeInterlockedSetProcessorAffinityEx((__int64)v3, a1->Number);
    KeTransitionProcessorParkState(a1, 1);
LABEL_7:
    v6 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v6);
      }
      while ( a1->PrcbLock );
    }
    a1->QuantumEnd = 0;
    a1->IdleSchedule = 0;
LABEL_25:
    _InterlockedAnd64((volatile signed __int64 *)&a1->PrcbLock, 0LL);
    return;
  }
  Number = a1->Number;
  if ( a1->PowerState.SoftParked )
  {
    KeInterlockedClearProcessorAffinityEx((__int64)&KiForceIdleSoftParkRestoreMask, Number);
    KeTransitionProcessorParkState(a1, 2);
    if ( !(unsigned int)Feature_ForceIdleReschedulingFix__private_IsEnabledNoReportingNoInline() )
    {
      return;
    }
    v5 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
    {
      do
      {
        if ( (++v5 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v5);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( a1->PrcbLock );
    }
    if ( (a1->IdleState & 1) == 0 )
    {
      a1->IdleSchedule = 1;
    }
    goto LABEL_25;
  }
  KeInterlockedClearProcessorAffinityEx((__int64)KiForceIdleUnparkRestoreMask, Number);
  KeTransitionProcessorParkState(a1, 0);
}
