/*
 * XREFs of Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     Feature_Scoobe_ShellHost__private_IsEnabledFallback
 */

__int64 Feature_Scoobe_ShellHost__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Scoobe_ShellHost__private_featureState & 0x10) != 0 )
  {
    return Feature_Scoobe_ShellHost__private_featureState & 1;
  }
  else
  {
    return Feature_Scoobe_ShellHost__private_IsEnabledFallback(
             (unsigned int)Feature_Scoobe_ShellHost__private_featureState,
             3);
  }
}
