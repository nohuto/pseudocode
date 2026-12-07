/*
 * XREFs of Feature_FixTrimRequestParameterValidation__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NvmeNamespaceDataSetManagementIoctl
 *     NvmeNamespaceDsmWriteZeroes
 * Callees:
 *     Feature_FixTrimRequestParameterValidation__private_IsEnabledFallback
 */

__int64 Feature_FixTrimRequestParameterValidation__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixTrimRequestParameterValidation__private_featureState & 0x10) != 0 )
  {
    return Feature_FixTrimRequestParameterValidation__private_featureState & 1;
  }
  else
  {
    return Feature_FixTrimRequestParameterValidation__private_IsEnabledFallback(
             (unsigned int)Feature_FixTrimRequestParameterValidation__private_featureState,
             3);
  }
}
