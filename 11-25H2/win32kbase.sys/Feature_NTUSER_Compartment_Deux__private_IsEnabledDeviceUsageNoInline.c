/*
 * XREFs of Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 *     ?OwnerCanAccessMouseTarget@LLHookDispatchUIPIState@@QEBA_NPEAUtagTHREADINFO@@W4MouseTargetAccessCheck@1@@Z
 * Callees:
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledFallback
 */

__int64 Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NTUSER_Compartment_Deux__private_featureState & 0x10) != 0 )
  {
    return Feature_NTUSER_Compartment_Deux__private_featureState & 1;
  }
  else
  {
    return Feature_NTUSER_Compartment_Deux__private_IsEnabledFallback(
             (unsigned int)Feature_NTUSER_Compartment_Deux__private_featureState,
             3);
  }
}
