/*
 * XREFs of ?getAssociationsHashVersion@@YAKXZ
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
 *     IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___
 *     IsPendingMigration__lambda_af052e65ce160c2a258bf5324723babd___
 *     QueryUserAssocAndVerifyHash
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ
 */

__int64 getAssociationsHashVersion(void)
{
  bool v0; // zf
  __int64 result; // rax

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
  {
    return 1LL;
  }
  v0 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::GetImpl'::`2'::impl) == 0;
  result = 2LL;
  if ( !v0 )
  {
    return 1LL;
  }
  return result;
}
