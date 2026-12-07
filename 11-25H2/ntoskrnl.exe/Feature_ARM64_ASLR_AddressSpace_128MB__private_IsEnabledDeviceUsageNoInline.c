/*
 * XREFs of Feature_ARM64_ASLR_AddressSpace_128MB__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     MiMakeSystemRangeAvailable
 *     MiReserveExistingDriverPtes
 * Callees:
 *     Feature_ARM64_ASLR_AddressSpace_128MB__private_IsEnabledFallback
 */

__int64 Feature_ARM64_ASLR_AddressSpace_128MB__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ARM64_ASLR_AddressSpace_128MB__private_featureState & 0x10) != 0 )
  {
    return Feature_ARM64_ASLR_AddressSpace_128MB__private_featureState & 1;
  }
  else
  {
    return Feature_ARM64_ASLR_AddressSpace_128MB__private_IsEnabledFallback(
             (unsigned int)Feature_ARM64_ASLR_AddressSpace_128MB__private_featureState,
             3LL);
  }
}
