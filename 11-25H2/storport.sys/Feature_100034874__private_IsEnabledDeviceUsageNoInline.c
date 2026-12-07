/*
 * XREFs of Feature_100034874__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaidGetTcgLockingObjects
 * Callees:
 *     Feature_100034874__private_IsEnabledFallback
 */

__int64 Feature_100034874__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_100034874__private_featureState & 0x10) != 0 )
  {
    return Feature_100034874__private_featureState & 1;
  }
  else
  {
    return Feature_100034874__private_IsEnabledFallback((unsigned int)Feature_100034874__private_featureState, 3);
  }
}
