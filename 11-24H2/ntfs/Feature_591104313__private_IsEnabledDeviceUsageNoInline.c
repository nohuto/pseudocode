/*
 * XREFs of Feature_591104313__private_IsEnabledDeviceUsageNoInline @ 0x140059B30
 * Callers:
 *     EfspValidateStreamTransitionMetadata @ 0x14012DF0C (EfspValidateStreamTransitionMetadata.c)
 * Callees:
 *     Feature_591104313__private_IsEnabledFallback @ 0x140059B68 (Feature_591104313__private_IsEnabledFallback.c)
 */

__int64 Feature_591104313__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_591104313__private_featureState & 0x10) != 0 )
    return Feature_591104313__private_featureState & 1;
  else
    return Feature_591104313__private_IsEnabledFallback((unsigned int)Feature_591104313__private_featureState, 3LL);
}
