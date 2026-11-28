/*
 * XREFs of ?Scrub@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802FDF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::Scrub(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v5 = *a3;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v3 + 32LL))(v3, a2, &v5);
}
