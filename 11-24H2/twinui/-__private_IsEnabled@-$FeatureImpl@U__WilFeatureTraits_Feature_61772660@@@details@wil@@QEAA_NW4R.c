/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012B7CC
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180129034 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?EmitConsumerWriteResult@@YAXPEBG0J@Z @ 0x180369570 (-EmitConsumerWriteResult@@YAXPEBG0J@Z.c)
 *     SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A8B8 (SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036B320 (WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     _SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036B5C0 (_SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     _SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036B8E4 (_SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     _anonymous_namespace_::GetEffectiveUserSid @ 0x18036CF38 (_anonymous_namespace_--GetEffectiveUserSid.c)
 *     _anonymous_namespace_::ReadMigrationMarkerFromUserKey @ 0x18036D9A0 (_anonymous_namespace_--ReadMigrationMarkerFromUserKey.c)
 *     ?ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PEAK@Z @ 0x18036DAFC (-ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PE.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180129270 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012ABB4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::ReportUsage(a1, v8[0] & 1, 0, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_61772660__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
