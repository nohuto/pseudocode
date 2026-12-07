/*
 * XREFs of KeReleaseSpinLockFromDpcLevel
 * Callers:
 *     sub_14051A2A0
 * Callees:
 *     KiReleaseSpinLockInstrumented
 */

void __stdcall KeReleaseSpinLockFromDpcLevel(PKSPIN_LOCK SpinLock)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)SpinLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)SpinLock, retaddr);
  }
}
