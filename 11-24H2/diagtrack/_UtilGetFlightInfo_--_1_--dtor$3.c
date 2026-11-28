/*
 * XREFs of _UtilGetFlightInfo_::_1_::dtor$3 @ 0x180378F0B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UtilGetFlightInfo_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>((__int64 *)(a2 + 136));
}
