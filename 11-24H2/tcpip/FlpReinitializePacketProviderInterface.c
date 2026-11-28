/*
 * XREFs of FlpReinitializePacketProviderInterface @ 0x140119C88
 * Callers:
 *     FlPnpEvent @ 0x140119EAC (FlPnpEvent.c)
 *     FlRdmaPnpEvent @ 0x140127FE0 (FlRdmaPnpEvent.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall FlpReinitializePacketProviderInterface(__int64 a1)
{
  struct _NDIS_RW_LOCK_EX *v2; // rcx
  char v3; // si
  int v4; // edi
  bool v5; // bp
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  v2 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  NdisAcquireRWLockRead(v2, &LockState, 0);
  v3 = *(_BYTE *)(a1 + 200) & 1;
  v4 = *(_DWORD *)(a1 + 196);
  v5 = (*(_DWORD *)(a1 + 200) & 2) != 0;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  if ( (v4 & 2) == 0 && (!v3 || v5 && (v4 & 4) == 0) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 0, 1) == 1 )
    {
      ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 56));
      ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64));
    }
    if ( !v3 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                      + 112LL))(
        *(_QWORD *)(a1 + 296),
        4LL,
        0LL);
  }
}
