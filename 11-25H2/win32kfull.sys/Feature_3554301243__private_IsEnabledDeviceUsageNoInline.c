/*
 * XREFs of Feature_3554301243__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 * Callees:
 *     Feature_3554301243__private_IsEnabledFallback
 */

__int64 Feature_3554301243__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3554301243__private_featureState & 0x10) != 0 )
  {
    return Feature_3554301243__private_featureState & 1;
  }
  else
  {
    return Feature_3554301243__private_IsEnabledFallback((unsigned int)Feature_3554301243__private_featureState, 3);
  }
}
