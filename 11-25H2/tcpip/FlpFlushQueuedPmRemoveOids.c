/*
 * XREFs of FlpFlushQueuedPmRemoveOids @ 0x1400FF6C8
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1400FE314 (FlpSetDirectTcpPattern.c)
 *     FlUnbindAdapter @ 0x14019A830 (FlUnbindAdapter.c)
 *     FlpSetIpAddress @ 0x1401A2DDC (FlpSetIpAddress.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1400FF724 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  struct _NDIS_RW_LOCK_EX *v2; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v2 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v2, &LockState, 0);
  FlpFlushQueuedPmRemoveOidsUnderLock(a1, &LockState);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
}
