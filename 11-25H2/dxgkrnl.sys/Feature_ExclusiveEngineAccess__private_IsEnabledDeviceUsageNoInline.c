/*
 * XREFs of Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0DXGCONTEXT@@QEAA@PEAVDXGDEVICE@@IIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@E@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetDeviceExecutionState@DXGDEVICE@@QEBAJPEAW4_D3DKMT_DEVICEEXECUTION_STATE@@@Z
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     CheckFeatureOSSupport
 *     NtDxgkAcquireExclusiveEngineAccess
 *     NtDxgkCheckEngineAccess
 * Callees:
 *     Feature_ExclusiveEngineAccess__private_IsEnabledFallback
 */

__int64 Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ExclusiveEngineAccess__private_featureState & 0x10) != 0 )
  {
    return Feature_ExclusiveEngineAccess__private_featureState & 1;
  }
  else
  {
    return Feature_ExclusiveEngineAccess__private_IsEnabledFallback(
             (unsigned int)Feature_ExclusiveEngineAccess__private_featureState,
             3);
  }
}
