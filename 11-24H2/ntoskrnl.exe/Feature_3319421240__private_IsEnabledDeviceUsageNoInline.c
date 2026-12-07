/*
 * XREFs of Feature_3319421240__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     Feature_3319421240__private_IsEnabledFallback
 */

__int64 Feature_3319421240__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3319421240__private_featureState & 0x10) != 0 )
  {
    return Feature_3319421240__private_featureState & 1;
  }
  else
  {
    return Feature_3319421240__private_IsEnabledFallback((unsigned int)Feature_3319421240__private_featureState, 3);
  }
}
