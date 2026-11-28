/*
 * XREFs of ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x1801DEAA0
 * Callers:
 *     ?Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801DEA08 (-Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x180027020 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::CalculateHash(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  _QWORD *v2; // rax
  const void *v3; // rdx
  unsigned __int64 v4; // r8
  char *v5; // rdx
  __m128i v7; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v8; // [rsp+30h] [rbp-D0h] BYREF
  void *v9[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+50h] [rbp-B0h]
  _BYTE v11[192]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v12; // [rsp+120h] [rbp+20h]
  __int64 v13; // [rsp+180h] [rbp+80h]
  char v14; // [rsp+188h] [rbp+88h]

  v2 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v3 = v2 + 2;
  if ( v2[5] > 7uLL )
    v3 = (const void *)v2[2];
  v4 = v2[4];
  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(v9, v3, v4);
  v8.m128i_i64[0] = (__int64)L".";
  v8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L".");
  v7.m128i_i64[0] = (__int64)L"-";
  v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"-");
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(v9, &v7, &v8, 1);
  v13 = 0LL;
  v14 = 0;
  v12 = 0LL;
  v5 = (char *)v9;
  if ( *((_QWORD *)&v10 + 1) > 7uLL )
    v5 = (char *)v9[0];
  SpookyHash::Update((SpookyHash *)v11, v5, 2 * v10);
  v7.m128i_i64[0] = 0LL;
  v8.m128i_i64[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v11, (unsigned __int64 *)&v7, (unsigned __int64 *)&v8);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return v7.m128i_i64[0];
}
