/*
 * XREFs of ?IsForegroundProcess@DXGPROCESS@@QEBA_NJ@Z
 * Callers:
 *     ?GetBudgetAndVisibilityState@VIDMM_DEVICE@@QEAAXPEA_NPEAW4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 *     ?GetProcessBudgetBandAndVisibility@VIDMM_GLOBAL@@QEAAXPEAVDXGPROCESS@@PEAW4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_BUDGET_VISIBILITY_STATE@@@Z
 *     ?GetProcessStatus@VIDMM_COMMIT_TELEMETRY@@AEAAPEBDPEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 * Callees:
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DXGPROCESS::IsForegroundProcess(DXGPROCESS *this, char a2)
{
  int v3; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  char v5; // r8
  __int64 v7; // rax

  v3 = a2 & 1;
  IsEnabledDeviceUsageNoInline = Feature_GKUSM__private_IsEnabledDeviceUsageNoInline();
  v5 = 0;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    return v3;
  }
  if ( v3 )
  {
    return 1;
  }
  v7 = *((_QWORD *)this + 8);
  if ( v7 )
  {
    if ( !*(_DWORD *)(v7 + 140) )
    {
      return 1;
    }
  }
  return v5;
}
