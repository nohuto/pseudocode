/*
 * XREFs of Feature_RestAllPairedDeviceWhenDodIsStopped__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     DpiDisableMsBddFallbackDriver
 * Callees:
 *     Feature_RestAllPairedDeviceWhenDodIsStopped__private_IsEnabledFallback
 */

__int64 Feature_RestAllPairedDeviceWhenDodIsStopped__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RestAllPairedDeviceWhenDodIsStopped__private_featureState & 0x10) != 0 )
  {
    return Feature_RestAllPairedDeviceWhenDodIsStopped__private_featureState & 1;
  }
  else
  {
    return Feature_RestAllPairedDeviceWhenDodIsStopped__private_IsEnabledFallback(
             (unsigned int)Feature_RestAllPairedDeviceWhenDodIsStopped__private_featureState,
             3);
  }
}
