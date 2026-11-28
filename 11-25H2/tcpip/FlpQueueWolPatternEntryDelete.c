/*
 * XREFs of FlpQueueWolPatternEntryDelete @ 0x1401008C0
 * Callers:
 *     FlpSetWolPattern @ 0x14010099C (FlpSetWolPattern.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x140100DD8 (FlpSerializedWolPatternRequestUnderLock.c)
 */

void __fastcall FlpQueueWolPatternEntryDelete(char *Context, int a2)
{
  struct _NDIS_RW_LOCK_EX *v4; // rcx
  char *v5; // rdi
  char *v6; // rax
  char **v7; // rbx
  char **v8; // rcx
  char **v9; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v4 = (struct _NDIS_RW_LOCK_EX *)*((_QWORD *)Context + 5);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v4, &LockState, 0);
  v5 = Context + 888;
  v6 = (char *)*((_QWORD *)Context + 111);
  do
  {
    if ( v6 == v5 )
      goto LABEL_3;
    v7 = (char **)v6;
    v6 = *(char **)v6;
  }
  while ( *((_DWORD *)v7 + 42) != a2 );
  if ( *((char ***)v6 + 1) != v7 || (v8 = (char **)v7[1], *v8 != (char *)v7) )
LABEL_7:
    __fastfail(3u);
  *v8 = v6;
  *((_QWORD *)v6 + 1) = v8;
  if ( (unsigned int)FlpSerializedWolPatternRequestUnderLock(Context) != 259 )
  {
    v9 = (char **)*((_QWORD *)Context + 112);
    if ( *v9 != v5 )
      goto LABEL_7;
    *v7 = v5;
    v7[1] = (char *)v9;
    *v9 = (char *)v7;
    *((_QWORD *)Context + 112) = v7;
  }
LABEL_3:
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Context + 5), &LockState);
}
