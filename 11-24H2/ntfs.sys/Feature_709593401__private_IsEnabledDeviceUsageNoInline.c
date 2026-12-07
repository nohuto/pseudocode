/*
 * XREFs of Feature_709593401__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EfsDecryptFek
 *     EfspValidateAndParseFsctl
 * Callees:
 *     Feature_709593401__private_IsEnabledFallback
 */

__int64 Feature_709593401__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_709593401__private_featureState & 0x10) != 0 )
  {
    return Feature_709593401__private_featureState & 1;
  }
  else
  {
    return Feature_709593401__private_IsEnabledFallback((unsigned int)Feature_709593401__private_featureState, 3);
  }
}
