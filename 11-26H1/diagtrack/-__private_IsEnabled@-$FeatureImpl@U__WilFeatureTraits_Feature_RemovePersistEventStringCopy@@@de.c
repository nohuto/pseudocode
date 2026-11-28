/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemovePersistEventStringCopy@@@details@wil@@QEAA_NXZ @ 0x180234AB4
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1801ACE78 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RemovePersistEventStringCopy@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180234678 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RemovePersistEventString.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemovePersistEventStringCopy@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180234A1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RemovePersistEventStringCopy@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemovePersistEventStringCopy>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemovePersistEventStringCopy>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemovePersistEventStringCopy>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_RemovePersistEventStringCopy__private_lastUsedTickCount = GetTickCount();
  return v2;
}
