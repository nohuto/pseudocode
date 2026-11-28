/*
 * XREFs of ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180091560
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180164B64 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x180090D00 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800916B8 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetTriggerNameHash(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v1; // rax
  const void *v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // r8
  char *v5; // rdx
  size_t v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  _BYTE v14[192]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+120h] [rbp+20h]
  __int64 v16; // [rsp+180h] [rbp+80h]
  char v17; // [rsp+188h] [rbp+88h]

  v1 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 120LL))(a1);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v1 + 16) )
    v2 = *(const void **)v3;
  v4 = *(_QWORD *)(v3 + 16);
  *(_OWORD *)Src = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)Src, v2, v4);
  v10[0] = (unsigned __int64)L".";
  v10[1] = 1LL;
  v9[0] = (unsigned __int64)L"-";
  v9[1] = 1LL;
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(Src, v9, v10, 1LL);
  v16 = 0LL;
  v17 = 0;
  v15 = 0LL;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    v5 = (char *)Src[0];
  SpookyHash::Update((SpookyHash *)v14, v5, v6);
  v9[0] = 0LL;
  v10[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v14, v9, v10);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    std::wstring::_Deallocate_for_capacity(v7, Src[0], v13);
  return v9[0];
}
