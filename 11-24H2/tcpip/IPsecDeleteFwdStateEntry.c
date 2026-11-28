/*
 * XREFs of IPsecDeleteFwdStateEntry @ 0x14026BAE4
 * Callers:
 *     IPsecDeleteAllFwdStateEntries @ 0x14026BA58 (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x14026CABC (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x14026CD70 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableRemove @ 0x1400F7F00 (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x140174C4C (WfpStopTimer.c)
 *     IPsecDerefFwdState @ 0x140264ACC (IPsecDerefFwdState.c)
 *     IPsecFwdStateLogClosed @ 0x14026BF2C (IPsecFwdStateLogClosed.c)
 */

void __fastcall IPsecDeleteFwdStateEntry(__int64 a1, int a2)
{
  struct _LOCK_STATE_EX v4; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  if ( !a2 )
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v4);
  if ( (*(_DWORD *)(a1 + 288) & 4) == 0 )
  {
    WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
    WfpRestructureHashtable(&gIPsecFwdStateTable);
    _InterlockedOr((volatile signed __int32 *)(a1 + 288), 4u);
    if ( !WfpStopTimer(dword_14022CEC0, a1 + 24) )
      IPsecDerefFwdState(a1);
    IPsecFwdStateLogClosed(a1);
    IPsecDerefFwdState(a1);
  }
  if ( !a2 )
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v4);
}
