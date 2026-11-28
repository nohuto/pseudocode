/*
 * XREFs of FlpAddWolPatternEntryToInterface @ 0x140100CD8
 * Callers:
 *     FlpSetWolPattern @ 0x14010099C (FlpSetWolPattern.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x140100DD8 (FlpSerializedWolPatternRequestUnderLock.c)
 */

__int64 __fastcall FlpAddWolPatternEntryToInterface(char *Context, __int64 *a2)
{
  struct _NDIS_RW_LOCK_EX *v4; // rcx
  char *v5; // rdx
  char *v6; // r8
  char **v7; // rax
  char *v8; // rcx
  int v10; // esi
  __int64 *v11; // rdx
  __int64 **v12; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v4 = (struct _NDIS_RW_LOCK_EX *)*((_QWORD *)Context + 5);
  LockState.Flags = 0;
  NdisAcquireRWLockWrite(v4, &LockState, 0);
  v5 = Context + 888;
  v6 = (char *)*((_QWORD *)Context + 111);
  while ( v6 != v5 )
  {
    v8 = v6;
    v6 = *(char **)v6;
    if ( *((_DWORD *)v8 + 42) == *((_DWORD *)a2 + 42) )
    {
      NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Context + 5), &LockState);
      return 3221226026LL;
    }
  }
  v7 = (char **)*((_QWORD *)Context + 112);
  if ( *v7 != v5 )
LABEL_4:
    __fastfail(3u);
  *a2 = (__int64)v5;
  a2[1] = (__int64)v7;
  *v7 = (char *)a2;
  *((_QWORD *)Context + 112) = a2;
  v10 = FlpSerializedWolPatternRequestUnderLock(Context);
  if ( v10 < 0 )
  {
    v11 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 )
      goto LABEL_4;
    v12 = (__int64 **)a2[1];
    if ( *v12 != a2 )
      goto LABEL_4;
    *v12 = v11;
    v11[1] = (__int64)v12;
  }
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Context + 5), &LockState);
  return (unsigned int)v10;
}
