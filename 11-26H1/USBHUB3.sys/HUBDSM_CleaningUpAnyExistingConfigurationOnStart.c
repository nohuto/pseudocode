/*
 * XREFs of HUBDSM_CleaningUpAnyExistingConfigurationOnStart
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration
 */

__int64 __fastcall HUBDSM_CleaningUpAnyExistingConfigurationOnStart(__int64 a1)
{
  HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration(*(__int64 **)(a1 + 960));
  return 4077LL;
}
