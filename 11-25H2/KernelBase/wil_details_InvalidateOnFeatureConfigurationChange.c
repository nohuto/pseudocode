/*
 * XREFs of wil_details_InvalidateOnFeatureConfigurationChange @ 0x18010EF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil_details_InvalidateOnFeatureConfigurationChange(PVOID a1)
{
  _InterlockedAdd(&g_wil_details_featureStateInvalidationEpoch, 2u);
  wil_details_InvalidateFeatureStateCaches();
}
