/*
 * XREFs of Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?DestroyClientResourceUnsafe@DXGDEVICE@@AEAAXPEAVDXGRESOURCE@@@Z
 *     ?DrainClientResources@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledFallback
 */

__int64 Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_DxgkDeviceResourceListRace__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_DxgkDeviceResourceListRace__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_DxgkDeviceResourceListRace__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_DxgkDeviceResourceListRace__private_featureState,
             3);
  }
}
