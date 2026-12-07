/*
 * XREFs of wil_details_GuardFeatureConfigurationInitialization
 * Callers:
 *     wil_details_GetCurrentFeatureEnabledState
 *     wil_details_PopulateInitialConfiguredFeatureStates
 * Callees:
 *     wil_details_RtlAssertFeatureConfigurationInitialized
 */

NTSTATUS __fastcall wil_details_GuardFeatureConfigurationInitialization(__int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_BYTE *)(a1 + 52) )
  {
    result = g_wil_details_isFeatureConfigurationInitialized;
    if ( !g_wil_details_isFeatureConfigurationInitialized )
    {
      result = wil_details_RtlAssertFeatureConfigurationInitialized(*(_DWORD *)(a1 + 24));
      g_wil_details_isFeatureConfigurationInitialized = 1;
    }
  }
  return result;
}
