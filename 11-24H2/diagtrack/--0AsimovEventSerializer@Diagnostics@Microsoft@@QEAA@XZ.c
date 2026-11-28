/*
 * XREFs of ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D45FC
 * Callers:
 *     ??$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA1B8 (--$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAsi.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180021390 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180134A70 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?RegisterSyntheticEventProviders@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D4C54 (-RegisterSyntheticEventProviders@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8214 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802129F4 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x180214904 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1802150D8 (-CreateRegistryConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::AsimovEventSerializer *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  __int64 v2; // rax
  Microsoft::Diagnostics::AsimovEventSerializer *v3; // rcx
  __int128 v5; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v6; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::AsimovEventSerializer *v7; // [rsp+58h] [rbp-B0h]
  _QWORD v8[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v9[192]; // [rsp+78h] [rbp-90h] BYREF

  v7 = this;
  *(_QWORD *)this = 0LL;
  Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 8));
  Microsoft::Diagnostics::EventBlockCache::EventBlockCache((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 6672));
  *((_OWORD *)this + 455) = 0LL;
  *((_QWORD *)this + 912) = 0LL;
  *((_QWORD *)this + 913) = 7LL;
  *((_WORD *)this + 3640) = 0;
  v5 = *(_OWORD *)&off_18039AE40;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5, (__int64)this + 7280) )
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)this + 7280, 1, 0LL);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v6 = *(_OWORD *)&off_18039AE30;
    *((_BYTE *)this + 7312) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v6);
  }
  *(_QWORD *)&v5 = 0LL;
  v6 = *(_OWORD *)&off_18039AE20;
  *(_OWORD *)&v8[1] = *(_OWORD *)&off_18039AE10;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateRegistryConfig(v9, &v5, &v8[1], &v6);
  _InterlockedExchange64((volatile __int64 *)this, Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(v2));
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((struct Microsoft::Diagnostics::ISettingReceiver *)v9);
  Microsoft::Diagnostics::AsimovEventSerializer::RegisterSyntheticEventProviders(v3);
  return this;
}
