/*
 * XREFs of Feature_BlockQosForShortLivedThreads__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeVelocity
 * Callees:
 *     Feature_BlockQosForShortLivedThreads__private_IsEnabledFallback
 */

__int64 Feature_BlockQosForShortLivedThreads__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_BlockQosForShortLivedThreads__private_featureState & 0x10) != 0 )
  {
    return Feature_BlockQosForShortLivedThreads__private_featureState & 1;
  }
  else
  {
    return Feature_BlockQosForShortLivedThreads__private_IsEnabledFallback(
             (unsigned int)Feature_BlockQosForShortLivedThreads__private_featureState,
             3);
  }
}
