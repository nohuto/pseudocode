/*
 * XREFs of FlpSetVirtualInterfaceEncapsulation @ 0x14019F08C
 * Callers:
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 * Callees:
 *     FlpValidateTaskOffloadCapabilityChange @ 0x140127E40 (FlpValidateTaskOffloadCapabilityChange.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpSetVirtualInterfaceEncapsulation(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+29h] [rbp-1Fh]
  __int16 v8; // [rsp+2Dh] [rbp-1Bh]
  char v9; // [rsp+2Fh] [rbp-19h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(v1 + 72);
  if ( FlpValidateTaskOffloadCapabilityChange((_BYTE *)(v2 + 1240))
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v1 + 56), 1u) )
  {
    v5 = *(_QWORD *)(v1 + 136);
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = v2 + 1160;
    v3 = *(_QWORD *)(v2 + 32);
    v6 = 0;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v3 + 216) + 8LL) + 24LL))(&v5);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v1 + 56), 1u);
  }
  return 0LL;
}
