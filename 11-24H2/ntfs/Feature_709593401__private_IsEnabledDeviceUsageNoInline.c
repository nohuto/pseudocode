/*
 * XREFs of Feature_709593401__private_IsEnabledDeviceUsageNoInline @ 0x14003F5B0
 * Callers:
 *     EfspValidateAndParseFsctl @ 0x14012B048 (EfspValidateAndParseFsctl.c)
 *     EfsDecryptFek @ 0x14014C980 (EfsDecryptFek.c)
 * Callees:
 *     Feature_709593401__private_IsEnabledFallback @ 0x14003F5E8 (Feature_709593401__private_IsEnabledFallback.c)
 */

__int64 Feature_709593401__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_709593401__private_featureState & 0x10) != 0 )
    return Feature_709593401__private_featureState & 1;
  else
    return Feature_709593401__private_IsEnabledFallback((unsigned int)Feature_709593401__private_featureState, 3LL);
}
