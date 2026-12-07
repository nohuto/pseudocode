/*
 * XREFs of NdisWdfReadConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     ndisIsWdfMiniportConfigurationKeywordDeprecated
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_Z
 */

void __fastcall NdisWdfReadConfiguration(
        PNDIS_STATUS Status,
        PNDIS_CONFIGURATION_PARAMETER *ParameterValue,
        NDIS_HANDLE ConfigurationHandle,
        UNICODE_STRING *a4,
        NDIS_PARAMETER_TYPE ParameterType)
{
  if ( ndisIsWdfMiniportConfigurationKeywordDeprecated(a4) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Z(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        8u,
        0x25u,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        &a4->Length);
    }
    *Status = -1073741823;
  }
  else
  {
    NdisReadConfiguration(Status, ParameterValue, ConfigurationHandle, a4, ParameterType);
  }
}
