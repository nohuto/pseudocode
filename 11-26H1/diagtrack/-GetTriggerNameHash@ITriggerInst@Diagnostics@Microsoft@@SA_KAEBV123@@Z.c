/*
 * XREFs of ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180026AC8
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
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
unsigned __int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetTriggerNameHash(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  void **v5; // rdx
  unsigned __int64 v7[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *v9[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+50h] [rbp-B0h]
  _BYTE v11[192]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v12; // [rsp+120h] [rbp+20h]
  __int64 v13; // [rsp+180h] [rbp+80h]
  char v14; // [rsp+188h] [rbp+88h]

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 120LL))(a1);
  v2 = v1 + 2;
  if ( v1[5] > 7uLL )
    v2 = (_QWORD *)v1[2];
  v3 = v1[4];
  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(v9, v2, v3);
  v8[0] = (unsigned __int64)L".";
  v8[1] = std::_WChar_traits<wchar_t>::length(L".");
  v7[0] = (unsigned __int64)L"-";
  v7[1] = std::_WChar_traits<wchar_t>::length(L"-");
  LOBYTE(v4) = 1;
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(v9, v7, v8, v4);
  v13 = 0LL;
  v14 = 0;
  v12 = 0LL;
  v5 = v9;
  if ( *((_QWORD *)&v10 + 1) > 7uLL )
    v5 = (void **)v9[0];
  SpookyHash::Update((SpookyHash *)v11, v5, 2 * v10);
  v7[0] = 0LL;
  v8[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v11, v7, v8);
  std::wstring::_Tidy_deallocate(v9);
  return v7[0];
}
