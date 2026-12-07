/*
 * XREFs of Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetBudgetAndVisibilityState@VIDMM_DEVICE@@QEAAXPEA_NPEAW4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 *     ?GetProcessBudgetBandAndVisibility@VIDMM_GLOBAL@@QEAAXPEAVDXGPROCESS@@PEAW4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_BUDGET_VISIBILITY_STATE@@@Z
 *     ?GetProcessStatus@VIDMM_COMMIT_TELEMETRY@@AEAAPEBDPEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?IsForegroundProcess@DXGPROCESS@@QEBA_NJ@Z
 *     ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 *     VidSchInitializeAdapter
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
