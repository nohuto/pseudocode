/*
 * XREFs of Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline @ 0x18012AA70
 * Callers:
 *     FindDeviceDriver @ 0x1800EEC68 (FindDeviceDriver.c)
 *     K32EnumDeviceDrivers @ 0x180108CC0 (K32EnumDeviceDrivers.c)
 * Callees:
 *     <none>
 */

__int64 Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RestrictKernelAddressLeaks__private_featureState & 0x10) != 0 )
    return Feature_RestrictKernelAddressLeaks__private_featureState & 1;
  else
    return Feature_RestrictKernelAddressLeaks__private_IsEnabledFallback(
             (unsigned int)Feature_RestrictKernelAddressLeaks__private_featureState,
             3LL);
}
