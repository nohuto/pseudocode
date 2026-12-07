/*
 * XREFs of Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?AcquireExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     DxgkGetMemoryBudgetTarget
 *     DxgkGetYieldPercentage
 * Callees:
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledFallback
 */

__int64 Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_EnumAdaptersPerfImprovement__private_featureState & 0x10) != 0 )
  {
    return Feature_EnumAdaptersPerfImprovement__private_featureState & 1;
  }
  else
  {
    return Feature_EnumAdaptersPerfImprovement__private_IsEnabledFallback(
             (unsigned int)Feature_EnumAdaptersPerfImprovement__private_featureState,
             3);
  }
}
