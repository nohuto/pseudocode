/*
 * XREFs of ExTryConvertSharedSpinLockExclusive
 * Callers:
 *     ExpAddTagForBigPages
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbProcessPostContextSwitch
 *     ViDeadlockDetectionTryConvertSharedToExclusive
 * Callees:
 *     ExpTryConvertSharedSpinLockExclusiveInstrumented
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

LOGICAL __stdcall ExTryConvertSharedSpinLockExclusive(PEX_SPIN_LOCK SpinLock)
{
  unsigned int v1; // edi
  LONG i; // edx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
  {
    return ExpTryConvertSharedSpinLockExclusiveInstrumented(SpinLock, retaddr);
  }
  if ( _interlockedbittestandset(SpinLock, 0x1Fu) )
  {
    return 0;
  }
  for ( i = *SpinLock; (*SpinLock & 0xBFFFFFFF) != 0x80000001; i = *SpinLock )
  {
    if ( (i & 0x40000000) == 0 )
    {
      _InterlockedOr(SpinLock, 0x40000000u);
    }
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
  return 1;
}
