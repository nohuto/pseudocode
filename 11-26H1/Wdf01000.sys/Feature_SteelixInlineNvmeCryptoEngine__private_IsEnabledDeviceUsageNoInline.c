/*
 * XREFs of Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FxLibraryGlobalsQueryRegistrySettings
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledFallback
 */

__int64 __fastcall Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  if ( (Feature_SteelixInlineNvmeCryptoEngine__private_featureState.exchange64 & 0x10) != 0 )
  {
    return Feature_SteelixInlineNvmeCryptoEngine__private_featureState.exchange64 & 1;
  }
  else
  {
    return Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledFallback(
             (wil_details_FeatureStateCache)Feature_SteelixInlineNvmeCryptoEngine__private_featureState.exchange,
             wil_ReportingKind_DeviceUsage,
             a3,
             a4);
  }
}
