/*
 * XREFs of IPsecVerifyFwdStateIdleCallback @ 0x14026CD70
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005EE10 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1400CA9C0 (WfpGetTickCount.c)
 *     WfpStartTimer @ 0x1401748B8 (WfpStartTimer.c)
 *     IPsecDerefFwdState @ 0x140264ACC (IPsecDerefFwdState.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026BAE4 (IPsecDeleteFwdStateEntry.c)
 */

void __fastcall IPsecVerifyFwdStateIdleCallback(__int64 a1, __int64 a2)
{
  int v3; // edi
  unsigned __int64 TickCount; // rax
  unsigned int v5; // r10d
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  struct _LOCK_STATE_EX v8; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  v3 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v8);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 200), 0LL);
  TickCount = WfpGetTickCount();
  v7 = (TickCount - v6) / 0x3E8;
  if ( (unsigned int)v7 >= v5 || (*(_DWORD *)(a2 + 288) & 4) != 0 )
  {
    v3 = 1;
  }
  else if ( WfpStartTimer(
              (__int64)&IPsecVerifyFwdStateIdleCallback,
              v5 - (unsigned int)v7,
              (_LIST_ENTRY *)a2,
              dword_14022CE80,
              (PKTIMER)(a2 + 24)) )
  {
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v8);
    return;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v8);
  if ( v3 )
  {
    IPsecDeleteFwdStateEntry(a2, 0);
    IPsecDerefFwdState(a2);
  }
}
