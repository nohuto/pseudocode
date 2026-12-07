/*
 * XREFs of FlpResetWolPatternEntries
 * Callers:
 *     FlpSerializedWolCapabilitiesUpdateWorker
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock
 */

void __fastcall FlpResetWolPatternEntries(char *Context)
{
  _NDIS_RW_LOCK_EX *v2; // rcx
  char *v3; // rbx
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v2 = (_NDIS_RW_LOCK_EX *)*((_QWORD *)Context + 5);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v2, &LockState, 0);
  v3 = (char *)*((_QWORD *)Context + 111);
  while ( v3 != Context + 888 )
  {
    v3 = *(char **)v3;
    FlpSerializedWolPatternRequestUnderLock((volatile signed __int32 *)Context);
  }
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Context + 5), &LockState);
}
