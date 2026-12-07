/*
 * XREFs of Feature_1008697656__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer
 * Callees:
 *     Feature_1008697656__private_IsEnabledFallback
 */

__int64 Feature_1008697656__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1008697656__private_featureState & 0x10) != 0 )
  {
    return Feature_1008697656__private_featureState & 1;
  }
  else
  {
    return Feature_1008697656__private_IsEnabledFallback((unsigned int)Feature_1008697656__private_featureState, 3);
  }
}
