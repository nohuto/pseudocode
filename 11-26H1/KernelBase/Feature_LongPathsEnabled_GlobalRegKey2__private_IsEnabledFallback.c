/*
 * XREFs of Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledFallback @ 0x180190BF8
 * Callers:
 *     Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledDeviceUsageNoInline @ 0x180190BC4 (Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Feature_LongPathsEnabled_GlobalRegKey2__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_LongPathsEnabled_GlobalRegKey2__private_descriptor);
}
