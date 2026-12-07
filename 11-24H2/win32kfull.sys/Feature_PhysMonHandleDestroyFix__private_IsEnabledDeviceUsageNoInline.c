/*
 * XREFs of Feature_PhysMonHandleDestroyFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Destroy@CPhysicalMonitorHandle@@UEAAJXZ
 * Callees:
 *     Feature_PhysMonHandleDestroyFix__private_IsEnabledFallback
 */

__int64 Feature_PhysMonHandleDestroyFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PhysMonHandleDestroyFix__private_featureState & 0x10) != 0 )
  {
    return Feature_PhysMonHandleDestroyFix__private_featureState & 1;
  }
  else
  {
    return Feature_PhysMonHandleDestroyFix__private_IsEnabledFallback(
             (unsigned int)Feature_PhysMonHandleDestroyFix__private_featureState,
             3);
  }
}
