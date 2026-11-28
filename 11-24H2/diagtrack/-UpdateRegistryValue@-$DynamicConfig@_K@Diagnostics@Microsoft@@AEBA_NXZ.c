/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215CC0
 * Callers:
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x180134B10 (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x180214670 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180022FE8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801533F8 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateRegistryValue(__int64 a1)
{
  char v2; // bl
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<double>::IsTestHookDynamicConfigAllowed(a1) )
  {
    v4 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 88);
    v5 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 56);
    return (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, &v4, (void *)(a1 + 128)) >= 0;
  }
  return v2;
}
