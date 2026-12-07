/*
 * XREFs of Feature_NativeNVMeStackForGeClient__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DllInitialize
 * Callees:
 *     Feature_NativeNVMeStackForGeClient__private_IsEnabledFallback
 */

__int64 Feature_NativeNVMeStackForGeClient__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NativeNVMeStackForGeClient__private_featureState & 0x10) != 0 )
  {
    return Feature_NativeNVMeStackForGeClient__private_featureState & 1;
  }
  else
  {
    return Feature_NativeNVMeStackForGeClient__private_IsEnabledFallback(
             (unsigned int)Feature_NativeNVMeStackForGeClient__private_featureState,
             3);
  }
}
