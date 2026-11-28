/*
 * XREFs of FlGetAllInterfaceParameters @ 0x14019F490
 * Callers:
 *     <none>
 * Callees:
 *     FlpFindInterface @ 0x1400FF394 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall FlGetAllInterfaceParameters(__int64 a1)
{
  __int64 *v1; // rdx
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v5; // rsi
  void *v6; // rbp
  unsigned __int8 v7; // bl
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 **)(a1 + 16);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, *v1, 0);
  v5 = Interface;
  if ( !Interface )
    return 3221226021LL;
  v6 = *(void **)(a1 + 40);
  if ( v6 )
  {
    v7 = *((_BYTE *)Interface + 1162);
    if ( v7 > 0x20u )
      v7 = 32;
    NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)Interface + 5), &LockState, 0);
    memmove(v6, (const void *)(v5 + 366), v7);
    NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v5 + 5), &LockState);
  }
  FlpDereferenceInterface(v5);
  return 0LL;
}
