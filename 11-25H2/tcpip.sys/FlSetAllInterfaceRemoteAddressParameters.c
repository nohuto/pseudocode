/*
 * XREFs of FlSetAllInterfaceRemoteAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface
 *     FlpFindInterface
 *     FlpNdisRequest
 *     memcmp
 *     memmove
 */

__int64 __fastcall FlSetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  __int64 *v1; // rdx
  const void *v2; // rbx
  volatile signed __int32 *Interface; // rax
  __int64 v4; // rdi
  size_t v6; // rsi
  char *v7; // rbp
  unsigned int v8; // ebx
  _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(__int64 **)(a1 + 16);
  v2 = *(const void **)(a1 + 32);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v2 )
  {
    return 3221225485LL;
  }
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, *v1, 0);
  v4 = (__int64)Interface;
  if ( !Interface )
  {
    return 3221226021LL;
  }
  v6 = *((unsigned __int8 *)Interface + 1162);
  v7 = (char *)Interface + v6;
  NdisAcquireRWLockWrite(*((PNDIS_RW_LOCK_EX *)Interface + 5), &LockState, 0);
  if ( !memcmp(v7 + 1464, v2, (unsigned int)v6) )
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 40), &LockState);
    FlpDereferenceInterface(v4);
    return 0LL;
  }
  else
  {
    memmove(v7 + 1464, v2, v6);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 40), &LockState);
    v8 = FlpNdisRequest(v4, 0, 1u, 251724034, (__int64)v2, v6, 0LL);
    FlpDereferenceInterface(v4);
    return v8;
  }
}
