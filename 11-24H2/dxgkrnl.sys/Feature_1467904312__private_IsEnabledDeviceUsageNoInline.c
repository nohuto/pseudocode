/*
 * XREFs of Feature_1467904312__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetDirtyRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?GetMoveRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     DxgkDestroyOutputDuplInternal
 *     DxgkOutputDuplGetMetaData
 * Callees:
 *     Feature_1467904312__private_IsEnabledFallback
 */

__int64 Feature_1467904312__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1467904312__private_featureState & 0x10) != 0 )
  {
    return Feature_1467904312__private_featureState & 1;
  }
  else
  {
    return Feature_1467904312__private_IsEnabledFallback((unsigned int)Feature_1467904312__private_featureState, 3);
  }
}
