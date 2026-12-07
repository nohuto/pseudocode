/*
 * XREFs of FlpFlushQueuedPmRemoveOids
 * Callers:
 *     FlpSetDirectTcpPattern
 *     FlpSetIpAddress
 *     FlUnbindAdapter
 * Callees:
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  _NDIS_RW_LOCK_EX *v2; // rcx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v2 = *(_NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v2, &LockState, 0);
  FlpFlushQueuedPmRemoveOidsUnderLock(a1, &LockState);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
}
