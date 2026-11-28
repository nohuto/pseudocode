/*
 * XREFs of ?getAssociationsHashVersion@@YAKXZ @ 0x18036E764
 * Callers:
 *     IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369568 (IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369720 (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1@@@details@wil@@QEAA_NXZ @ 0x18036DE0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2T.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2@@@details@wil@@QEAA_NXZ @ 0x18036DF34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_18036DF34.c)
 */

__int64 getAssociationsHashVersion(void)
{
  bool v0; // zf
  __int64 result; // rax

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationV1ToV2>::GetImpl'::`2'::impl) )
    return 1LL;
  v0 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationRollbackV2ToV1>::GetImpl'::`2'::impl) == 0;
  result = 2LL;
  if ( !v0 )
    return 1LL;
  return result;
}
