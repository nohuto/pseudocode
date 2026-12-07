/*
 * XREFs of Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoDestroyRelatedObjects
 *     DpiGdoDestroyGdiObjects
 * Callees:
 *     Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledFallback
 */

__int64 Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_featureState & 0x10) != 0 )
  {
    return Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_featureState & 1;
  }
  else
  {
    return Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledFallback(
             (unsigned int)Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_featureState,
             3);
  }
}
