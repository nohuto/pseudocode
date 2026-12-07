/*
 * XREFs of Feature_FixSteelixUfsIceRegression__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaidAdapterSendCryptoOperationSynchronously
 * Callees:
 *     Feature_FixSteelixUfsIceRegression__private_IsEnabledFallback
 */

__int64 Feature_FixSteelixUfsIceRegression__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixSteelixUfsIceRegression__private_featureState & 0x10) != 0 )
  {
    return Feature_FixSteelixUfsIceRegression__private_featureState & 1;
  }
  else
  {
    return Feature_FixSteelixUfsIceRegression__private_IsEnabledFallback(
             (unsigned int)Feature_FixSteelixUfsIceRegression__private_featureState,
             3);
  }
}
