/*
 * XREFs of FlpSerializedWolAddressEvictionWorker @ 0x14019B830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall FlpSerializedWolAddressEvictionWorker(__int64 a1, __int64 a2)
{
  void *v2; // rbx
  _DWORD v4[16]; // [rsp+40h] [rbp-58h] BYREF

  v2 = *(void **)(a2 + 40);
  memset(v4, 0, sizeof(v4));
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, void *, __int64, _DWORD *, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL)
                                                                                       + 8LL)
                                                                           + 128LL))(
      *(_QWORD *)(a1 + 296),
      0LL,
      v2,
      4LL,
      v4,
      64);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1012));
    if ( v4[15] == 1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1008));
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  }
  ExFreePoolWithTag(v2, 0);
}
