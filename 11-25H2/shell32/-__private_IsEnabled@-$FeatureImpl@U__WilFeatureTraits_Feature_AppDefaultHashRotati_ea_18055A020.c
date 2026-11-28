/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ @ 0x18055A020
 * Callers:
 *     IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180553F54 (IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180554108 (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ?getAssociationsHashVersion@@YAKXZ @ 0x18055A3B8 (-getAssociationsHashVersion@@YAKXZ.c)
 *     IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___ @ 0x1805EB3DC (IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805F02F8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805F3C64 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180556D60 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180558C4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    3u,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_AppDefaultHashRotationV1ToV2__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
