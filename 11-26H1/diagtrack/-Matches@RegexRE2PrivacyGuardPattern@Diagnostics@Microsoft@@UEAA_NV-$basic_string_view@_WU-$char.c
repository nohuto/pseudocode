/*
 * XREFs of ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180188260
 * Callers:
 *     <none>
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::Matches(__int64 *a1, __int128 *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rdx
  char v6; // bl
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( !a1[5] )
    return 0;
  v7 = *a2;
  Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v8, (__int64)&v7);
  v4 = *a1;
  v5 = v8;
  if ( v8[3] > 0xFuLL )
    v5 = (_QWORD *)v8[0];
  *(_QWORD *)&v7 = v5;
  *((_QWORD *)&v7 + 1) = v8[2];
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v4 + 8))(a1, &v7);
  std::string::_Tidy_deallocate(v8);
  return v6;
}
