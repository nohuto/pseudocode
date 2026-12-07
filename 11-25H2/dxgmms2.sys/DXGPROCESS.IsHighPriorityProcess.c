/*
 * XREFs of ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 * Callers:
 *     ?AddCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?AssignProcessBudget@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@_K@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 * Callees:
 *     ?IsForegroundProcess@DXGPROCESS@@QEBA_NJ@Z
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DXGPROCESS::IsHighPriorityProcess(DXGPROCESS *this)
{
  char v2; // bl
  bool v3; // zf

  v2 = 0;
  if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*((_DWORD *)this + 102) & 4) == 0 )
    {
      v3 = DXGPROCESS::IsForegroundProcess(this, *((_DWORD *)this + 104)) == 0;
      goto LABEL_6;
    }
    return 1;
  }
  if ( (*((_DWORD *)this + 102) & 4) != 0 )
  {
    return 1;
  }
  v3 = (*((_DWORD *)this + 104) & 1) == 0;
LABEL_6:
  if ( !v3 )
  {
    return 1;
  }
  return v2;
}
