/*
 * XREFs of FlSetAllInterfaceParameters @ 0x1400FE610
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1400FED20 (FlpNdisRequest.c)
 *     FltpSetIdentifier @ 0x1400FEF8C (FltpSetIdentifier.c)
 *     FlpFindInterface @ 0x1400FF0F4 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1400FF174 (FlpDereferenceInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall FlSetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // rdx
  const void *v2; // rdi
  __int64 Interface; // rax
  __int64 v4; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rax
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  struct _LOCK_STATE_EX LockState; // [rsp+80h] [rbp+8h] BYREF

  v9 = 0LL;
  v1 = *(_QWORD **)(a1 + 16);
  v2 = *(const void **)(a1 + 32);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v2 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, *v1, 0LL);
  v4 = Interface;
  if ( !Interface )
    return 3221226021LL;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Interface + 72), 1u) )
  {
    FlpDereferenceInterface(v4);
    return 3221226021LL;
  }
  v5 = *(unsigned __int8 *)(v4 + 1162);
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v4 + 40), &LockState, 0);
  if ( !memcmp((const void *)(v4 + 1464), v2, v5) )
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 40), &LockState);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), 1u);
  }
  else
  {
    memmove((void *)(v4 + 1464), v2, v5);
    FltpSetIdentifier(v4);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v4 + 40), &LockState);
    v6 = *(_QWORD *)(v4 + 296);
    LOBYTE(v9) = v9 | 2;
    v8 = v6;
    v10 = v4 + 1160;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL) + 8LL) + 24LL))(&v8);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), 1u);
    FlpNdisRequest(v4, 0, 1, *(_DWORD *)(v4 + 936), v4 + 1464, v5, 0LL);
  }
  FlpDereferenceInterface(v4);
  return 0LL;
}
