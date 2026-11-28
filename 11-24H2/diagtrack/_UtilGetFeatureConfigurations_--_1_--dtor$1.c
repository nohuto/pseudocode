/*
 * XREFs of _UtilGetFeatureConfigurations_::_1_::dtor$1 @ 0x18035E8CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UtilGetFeatureConfigurations_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>((__int64 *)(a2 + 48));
}
