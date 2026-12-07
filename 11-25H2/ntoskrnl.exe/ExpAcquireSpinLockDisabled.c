/*
 * XREFs of ExpAcquireSpinLockDisabled
 * Callers:
 *     ExInterlockedAddLargeInteger
 *     ExInterlockedAddUlong
 *     ExInterlockedInsertHeadList
 *     ExInterlockedInsertTailList
 *     ExInterlockedPopEntryList
 *     ExInterlockedPushEntryList
 *     ExInterlockedRemoveHeadList
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeDisableInterrupts
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 */

bool __fastcall ExpAcquireSpinLockDisabled(volatile signed __int32 *a1)
{
  unsigned int v1; // ebx
  bool v3; // si
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v7; // eax
  __int64 v8; // rdx
  unsigned __int32 v9; // ett

  v1 = 0;
  v3 = KeDisableInterrupts();
  while ( _interlockedbittestandset64(a1, 0LL) )
  {
    if ( v3 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v7 = *SchedulerAssist;
        do
        {
          v8 = v7;
          LODWORD(v8) = v7 & 0xFFDFFFFF;
          v9 = v7;
          v7 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v7 & 0xFFDFFFFF, v7);
        }
        while ( v9 != v7 );
        if ( (v7 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb, v8, SchedulerAssist);
        }
      }
      _enable();
    }
    do
    {
      if ( (++v1 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v1);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)a1 );
    _disable();
  }
  return v3;
}
