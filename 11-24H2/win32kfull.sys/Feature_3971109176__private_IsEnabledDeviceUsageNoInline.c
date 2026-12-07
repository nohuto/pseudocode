/*
 * XREFs of Feature_3971109176__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiEngEraseSurface
 * Callees:
 *     Feature_3971109176__private_IsEnabledFallback
 */

__int64 Feature_3971109176__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3971109176__private_featureState & 0x10) != 0 )
  {
    return Feature_3971109176__private_featureState & 1;
  }
  else
  {
    return Feature_3971109176__private_IsEnabledFallback((unsigned int)Feature_3971109176__private_featureState, 3);
  }
}
