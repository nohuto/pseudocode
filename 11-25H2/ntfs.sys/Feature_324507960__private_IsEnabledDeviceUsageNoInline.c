/*
 * XREFs of Feature_324507960__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsPrepareForDelete
 * Callees:
 *     Feature_324507960__private_IsEnabledFallback
 */

__int64 Feature_324507960__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_324507960__private_featureState & 0x10) != 0 )
  {
    return Feature_324507960__private_featureState & 1;
  }
  else
  {
    return Feature_324507960__private_IsEnabledFallback((unsigned int)Feature_324507960__private_featureState, 3);
  }
}
