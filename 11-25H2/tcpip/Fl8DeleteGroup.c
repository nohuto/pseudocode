/*
 * XREFs of Fl8DeleteGroup @ 0x140115B10
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x140115A90 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     FlpDeleteGroupUnderLock @ 0x1401B5F08 (FlpDeleteGroupUnderLock.c)
 */

void __fastcall Fl8DeleteGroup(PNDIS_RW_LOCK_EX ***a1)
{
  PNDIS_RW_LOCK_EX **v1; // rdi
  PNDIS_RW_LOCK_EX *v2; // rbx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( v1 )
  {
    v2 = *v1;
    NdisAcquireRWLockWrite((*v1)[5], &LockState, 0);
    FlpDeleteGroupUnderLock(v2);
    NdisReleaseRWLock(v2[5], &LockState);
  }
}
