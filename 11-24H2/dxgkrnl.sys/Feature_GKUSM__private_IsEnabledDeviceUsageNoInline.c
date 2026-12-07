/*
 * XREFs of Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ?DxgkpProcessStatusChangeWork@@YAXPEAX@Z
 *     ?DxgkSetProcessStatus@@YAXPEAU_D3DKMT_PROCESS_STATUS_INTERNAL@@@Z
 *     ?GetProcessSchedulingPriorityBand@DXGPROCESS@@QEAA?AW4_D3DKMT_SCHEDULING_PRIORITYBAND@@XZ
 *     ?GetVidSchCompanionContext@DXGCONTEXT@@QEAAPEAU_VIDSCH_CONTEXT@@XZ
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 *     ?QueryFeatureEnablement@DXGADAPTER@@AEAAXXZ
 *     CheckFeatureOSSupport
 * Callees:
 *     Feature_GKUSM__private_IsEnabledFallback
 */

__int64 Feature_GKUSM__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_GKUSM__private_featureState & 0x10) != 0 )
  {
    return Feature_GKUSM__private_featureState & 1;
  }
  else
  {
    return Feature_GKUSM__private_IsEnabledFallback((unsigned int)Feature_GKUSM__private_featureState, 3);
  }
}
