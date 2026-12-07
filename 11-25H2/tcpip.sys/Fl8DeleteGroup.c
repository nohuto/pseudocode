/*
 * XREFs of Fl8DeleteGroup
 * Callers:
 *     FlpSerializedNdisAddGroupWorker
 * Callees:
 *     FlpDeleteGroupUnderLock
 */

void __fastcall Fl8DeleteGroup(__int64 *a1)
{
  __int64 v1; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE *v2; // rbx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( v1 )
  {
    v2 = *(PEX_RUNDOWN_REF_CACHE_AWARE **)v1;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)v1 + 40LL), &LockState, 0);
    FlpDeleteGroupUnderLock(v2, v1);
    NdisReleaseRWLock(v2[5], &LockState);
  }
}
