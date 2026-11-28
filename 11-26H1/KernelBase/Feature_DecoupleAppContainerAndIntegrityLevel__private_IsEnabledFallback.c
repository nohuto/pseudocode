/*
 * XREFs of Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback @ 0x18018A7A0
 * Callers:
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018A76C (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback(
        __int64 a1,
        unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_DecoupleAppContainerAndIntegrityLevel__private_descriptor);
}
