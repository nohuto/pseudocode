/*
 * XREFs of Feature_2123529529__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 * Callees:
 *     Feature_2123529529__private_IsEnabledFallback
 */

__int64 Feature_2123529529__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2123529529__private_featureState & 0x10) != 0 )
  {
    return Feature_2123529529__private_featureState & 1;
  }
  else
  {
    return Feature_2123529529__private_IsEnabledFallback((unsigned int)Feature_2123529529__private_featureState, 3);
  }
}
