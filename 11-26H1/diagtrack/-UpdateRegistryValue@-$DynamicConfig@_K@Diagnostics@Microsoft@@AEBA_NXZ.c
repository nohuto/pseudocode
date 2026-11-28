/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025ED1C
 * Callers:
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x180177414 (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x18025D9E0 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180111EF0 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateRegistryValue(_QWORD *a1)
{
  char v2; // bl
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::IsTestHookDynamicConfigAllowed(a1) )
  {
    v4 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 17, &v6);
    v5 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 13, v7);
    return (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, &v4, a1 + 22) >= 0;
  }
  return v2;
}
