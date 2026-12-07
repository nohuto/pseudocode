/*
 * XREFs of Feature_PlutonNvidiaDriver__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopBuildMemoryImageHeader
 * Callees:
 *     Feature_PlutonNvidiaDriver__private_IsEnabledFallback
 */

__int64 Feature_PlutonNvidiaDriver__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PlutonNvidiaDriver__private_featureState & 0x10) != 0 )
  {
    return Feature_PlutonNvidiaDriver__private_featureState & 1;
  }
  else
  {
    return Feature_PlutonNvidiaDriver__private_IsEnabledFallback(
             (unsigned int)Feature_PlutonNvidiaDriver__private_featureState,
             3);
  }
}
