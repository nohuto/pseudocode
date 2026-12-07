/*
 * XREFs of Feature_3827461432__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ObDuplicateObject
 * Callees:
 *     Feature_3827461432__private_IsEnabledFallback
 */

__int64 Feature_3827461432__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3827461432__private_featureState & 0x10) != 0 )
  {
    return Feature_3827461432__private_featureState & 1;
  }
  else
  {
    return Feature_3827461432__private_IsEnabledFallback((unsigned int)Feature_3827461432__private_featureState, 3LL);
  }
}
