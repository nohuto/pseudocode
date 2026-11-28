/*
 * XREFs of ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x18017AC2C
 * Callers:
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18017B6D4 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x180090D00 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800916B8 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::CalculateHash(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  __int64 v2; // rax
  const void *v3; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // r8
  char *v6; // rax
  size_t v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  _BYTE v15[192]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+120h] [rbp+20h]
  __int64 v17; // [rsp+180h] [rbp+80h]
  char v18; // [rsp+188h] [rbp+88h]

  v2 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v3 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2 + 16);
  v5 = *(_QWORD *)(v4 + 16);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v12, v3, v5);
  v11[0] = (unsigned __int64)L".";
  v11[1] = 1LL;
  v10[0] = (unsigned __int64)L"-";
  v10[1] = 1LL;
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>((__int64)&v12, (__m128i *)v10, (__m128i *)v11, 1);
  v17 = 0LL;
  v18 = 0;
  v16 = 0LL;
  v6 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v12);
  SpookyHash::Update((SpookyHash *)v15, v6, v7);
  v10[0] = 0LL;
  v11[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v15, v10, v11);
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v12) )
    std::wstring::_Deallocate_for_capacity(v8, (char *)v12, v14);
  return v10[0];
}
