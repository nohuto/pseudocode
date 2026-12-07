/*
 * XREFs of Feature_1137081656__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RIMHidTLCActive
 * Callees:
 *     Feature_1137081656__private_IsEnabledFallback
 */

__int64 Feature_1137081656__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1137081656__private_featureState & 0x10) != 0 )
  {
    return Feature_1137081656__private_featureState & 1;
  }
  else
  {
    return Feature_1137081656__private_IsEnabledFallback((unsigned int)Feature_1137081656__private_featureState, 3);
  }
}
