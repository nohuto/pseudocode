/*
 * XREFs of Feature_950944058__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bGenColorXlate555@XEPALOBJ@@QEAAHXZ
 * Callees:
 *     Feature_950944058__private_IsEnabledFallback
 */

__int64 Feature_950944058__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_950944058__private_featureState & 0x10) != 0 )
  {
    return Feature_950944058__private_featureState & 1;
  }
  else
  {
    return Feature_950944058__private_IsEnabledFallback((unsigned int)Feature_950944058__private_featureState, 3);
  }
}
