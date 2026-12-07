/*
 * XREFs of Feature_3172701498__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PsspDuplicateSnapshotLocalToRemote
 *     PsspDuplicateSnapshotRemoteToRemote
 * Callees:
 *     Feature_3172701498__private_IsEnabledFallback
 */

__int64 Feature_3172701498__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3172701498__private_featureState & 0x10) != 0 )
  {
    return Feature_3172701498__private_featureState & 1;
  }
  else
  {
    return Feature_3172701498__private_IsEnabledFallback((unsigned int)Feature_3172701498__private_featureState, 3);
  }
}
