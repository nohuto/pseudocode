/*
 * XREFs of Feature_3875247419__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 * Callees:
 *     Feature_3875247419__private_IsEnabledFallback
 */

__int64 Feature_3875247419__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3875247419__private_featureState & 0x10) != 0 )
  {
    return Feature_3875247419__private_featureState & 1;
  }
  else
  {
    return Feature_3875247419__private_IsEnabledFallback((unsigned int)Feature_3875247419__private_featureState, 3);
  }
}
