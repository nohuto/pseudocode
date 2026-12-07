/*
 * XREFs of Feature_3164048697__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ClearCachedHotkeyModifiers@@YAXXZ
 * Callees:
 *     Feature_3164048697__private_IsEnabledFallback
 */

__int64 Feature_3164048697__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3164048697__private_featureState & 0x10) != 0 )
  {
    return Feature_3164048697__private_featureState & 1;
  }
  else
  {
    return Feature_3164048697__private_IsEnabledFallback((unsigned int)Feature_3164048697__private_featureState, 3);
  }
}
