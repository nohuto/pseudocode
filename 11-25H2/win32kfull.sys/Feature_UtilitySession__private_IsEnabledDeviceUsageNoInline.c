/*
 * XREFs of Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?IsUtilitySession@@YAHXZ
 *     NtUserIsUtilitySession
 * Callees:
 *     Feature_UtilitySession__private_IsEnabledFallback
 */

__int64 Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UtilitySession__private_featureState & 0x10) != 0 )
  {
    return Feature_UtilitySession__private_featureState & 1;
  }
  else
  {
    return Feature_UtilitySession__private_IsEnabledFallback(
             (unsigned int)Feature_UtilitySession__private_featureState,
             3);
  }
}
