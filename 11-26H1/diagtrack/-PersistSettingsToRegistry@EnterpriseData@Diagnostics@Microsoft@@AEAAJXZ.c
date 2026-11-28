/*
 * XREFs of ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x180271A08
 * Callers:
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A6888 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180108E54 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::PersistSettingsToRegistry(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rdx
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  int v9[4]; // [rsp+30h] [rbp-40h] BYREF
  int v10[4]; // [rsp+40h] [rbp-30h] BYREF
  int v11[4]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v12[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 888);
  *(_OWORD *)v9 = *(_OWORD *)&off_1803AAB28;
  *(_OWORD *)v10 = *(_OWORD *)&off_1803AAB58;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v10, v9, v2, 0);
  if ( v3 < 0 )
  {
    v4 = 302LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 112, v12);
  *(_OWORD *)v9 = *(_OWORD *)&off_1803AAB08;
  *(_OWORD *)v10 = v6;
  *(_OWORD *)v11 = *(_OWORD *)&off_1803AAB58;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v11,
         (__int64)v9,
         (__int64 *)v10,
         0);
  if ( v3 < 0 )
  {
    v4 = 304LL;
    goto LABEL_3;
  }
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 120, v12);
  *(_OWORD *)v10 = *(_OWORD *)&off_1803AAB18;
  *(_OWORD *)v11 = v7;
  *(_OWORD *)v9 = *(_OWORD *)&off_1803AAB58;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v9,
         (__int64)v10,
         (__int64 *)v11,
         0);
  if ( v3 < 0 )
  {
    v4 = 306LL;
    goto LABEL_3;
  }
  v8 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 124, v12);
  *(_OWORD *)v10 = *(_OWORD *)&off_1803AAAF8;
  *(_OWORD *)v11 = v8;
  *(_OWORD *)v9 = *(_OWORD *)&off_1803AAB58;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v9,
         (__int64)v10,
         (__int64 *)v11,
         0);
  if ( v3 < 0 )
  {
    v4 = 308LL;
    goto LABEL_3;
  }
  return 0LL;
}
