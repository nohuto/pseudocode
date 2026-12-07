/*
 * XREFs of Feature_3609177402__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FsRtlpAllocateOplock
 *     FsRtlpCancelWaitingIrp
 *     FsRtlpWaitOnIrp
 *     FsRtlUninitializeOplock
 * Callees:
 *     Feature_3609177402__private_IsEnabledFallback
 */

__int64 Feature_3609177402__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3609177402__private_featureState & 0x10) != 0 )
  {
    return Feature_3609177402__private_featureState & 1;
  }
  else
  {
    return Feature_3609177402__private_IsEnabledFallback((unsigned int)Feature_3609177402__private_featureState, 3);
  }
}
