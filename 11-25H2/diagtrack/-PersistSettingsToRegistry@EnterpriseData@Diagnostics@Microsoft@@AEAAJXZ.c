/*
 * XREFs of ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x180227708
 * Callers:
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180227994 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::PersistSettingsToRegistry(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v1; // r9
  int v3; // ebx
  __int64 v4; // rdx
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  int v9[4]; // [rsp+38h] [rbp-9h] BYREF
  int v10[4]; // [rsp+48h] [rbp+7h] BYREF
  int v11[4]; // [rsp+58h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 87);
  *(_OWORD *)v9 = *(_OWORD *)&off_18039A580;
  *(_OWORD *)v10 = *(_OWORD *)&off_18039A5A0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v10, v9, v1, 0);
  if ( v3 < 0 )
  {
    v4 = 306LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 704);
  *(_OWORD *)v9 = *(_OWORD *)&off_18039A560;
  *(_OWORD *)v10 = v6;
  *(_OWORD *)v11 = *(_OWORD *)&off_18039A5A0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v11, v9, (__int64 *)v10, 0);
  if ( v3 < 0 )
  {
    v4 = 308LL;
    goto LABEL_3;
  }
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 768);
  *(_OWORD *)v10 = *(_OWORD *)&off_18039A570;
  *(_OWORD *)v11 = v7;
  *(_OWORD *)v9 = *(_OWORD *)&off_18039A5A0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v9, v10, (__int64 *)v11, 0);
  if ( v3 < 0 )
  {
    v4 = 310LL;
    goto LABEL_3;
  }
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 800);
  *(_OWORD *)v10 = *(_OWORD *)&off_18039A550;
  *(_OWORD *)v11 = v8;
  *(_OWORD *)v9 = *(_OWORD *)&off_18039A5A0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v9, v10, (__int64 *)v11, 0);
  if ( v3 < 0 )
  {
    v4 = 312LL;
    goto LABEL_3;
  }
  return 0LL;
}
