/*
 * XREFs of Feature_591104313__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EfspValidateStreamTransitionMetadata
 * Callees:
 *     Feature_591104313__private_IsEnabledFallback
 */

__int64 Feature_591104313__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_591104313__private_featureState & 0x10) != 0 )
  {
    return Feature_591104313__private_featureState & 1;
  }
  else
  {
    return Feature_591104313__private_IsEnabledFallback((unsigned int)Feature_591104313__private_featureState, 3);
  }
}
