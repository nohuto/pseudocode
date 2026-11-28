/*
 * XREFs of FlGetAllInterfaceRemoteAddressParameters @ 0x14019F570
 * Callers:
 *     <none>
 * Callees:
 *     FlpFindInterface @ 0x1400FF394 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall FlGetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  __int64 *v1; // rdx
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rax
  void *v7; // rsi
  __int64 v8; // rbp
  unsigned __int8 v9; // bl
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
  v6 = *((unsigned __int8 *)Interface + 1162);
  v7 = *(void **)(a1 + 40);
  v8 = v6 + 1464;
  if ( v7 )
  {
    v9 = v6;
    if ( (unsigned __int8)v6 > 0x20u )
      v9 = 32;
    NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)v5 + 5), &LockState, 0);
    memmove(v7, (char *)v5 + v8, v9);
    NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)v5 + 5), &LockState);
  }
  FlpDereferenceInterface(v5);
  return 0LL;
}
