/*
 * XREFs of Feature_DmaAdapterStage1DirectAttach__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IommuDomainAttachDeviceEx
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 *     IommupPasidDeviceCreate
 * Callees:
 *     Feature_DmaAdapterStage1DirectAttach__private_IsEnabledFallback
 */

__int64 Feature_DmaAdapterStage1DirectAttach__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DmaAdapterStage1DirectAttach__private_featureState & 0x10) != 0 )
  {
    return Feature_DmaAdapterStage1DirectAttach__private_featureState & 1;
  }
  else
  {
    return Feature_DmaAdapterStage1DirectAttach__private_IsEnabledFallback(
             (unsigned int)Feature_DmaAdapterStage1DirectAttach__private_featureState,
             3);
  }
}
