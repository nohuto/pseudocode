/*
 * XREFs of _UtilGetFlightIdString_::_1_::dtor$2 @ 0x18037780F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UtilGetFlightIdString_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>((__int64 *)(a2 + 128));
}
