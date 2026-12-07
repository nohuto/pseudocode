/*
 * XREFs of Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     xxxHkCallHook
 *     xxxLoadHmodIndex
 * Callees:
 *     Feature_VailBugcheck__private_IsEnabledFallback
 */

__int64 Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_VailBugcheck__private_featureState & 0x10) != 0 )
  {
    return Feature_VailBugcheck__private_featureState & 1;
  }
  else
  {
    return Feature_VailBugcheck__private_IsEnabledFallback((unsigned int)Feature_VailBugcheck__private_featureState, 3);
  }
}
