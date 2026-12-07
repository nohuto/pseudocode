/*
 * XREFs of Feature_370115897__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 * Callees:
 *     Feature_370115897__private_IsEnabledFallback
 */

__int64 Feature_370115897__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_370115897__private_featureState & 0x10) != 0 )
  {
    return Feature_370115897__private_featureState & 1;
  }
  else
  {
    return Feature_370115897__private_IsEnabledFallback((unsigned int)Feature_370115897__private_featureState, 3);
  }
}
