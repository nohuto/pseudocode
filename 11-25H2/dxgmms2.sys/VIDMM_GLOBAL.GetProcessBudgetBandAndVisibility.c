/*
 * XREFs of ?GetProcessBudgetBandAndVisibility@VIDMM_GLOBAL@@QEAAXPEAVDXGPROCESS@@PEAW4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_BUDGET_VISIBILITY_STATE@@@Z
 * Callers:
 *     ?QueryVideoMemoryInfo@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K222@Z
 *     ?QueryVideoMemoryInfo@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@KKW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K22222@Z
 *     ?SetupBudgetState@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@G@Z
 * Callees:
 *     ?IsForegroundProcess@DXGPROCESS@@QEBA_NJ@Z
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall VIDMM_GLOBAL::GetProcessBudgetBandAndVisibility(
        VIDMM_GLOBAL *this,
        struct DXGPROCESS *a2,
        enum VIDMM_BUDGET_PRIORITY_BAND *a3,
        enum VIDMM_BUDGET_VISIBILITY_STATE *a4)
{
  int v7; // esi
  bool v8; // zf

  if ( (*((_DWORD *)a2 + 102) & 4) != 0 )
  {
    *(_BYTE *)a3 = 0;
    *(_BYTE *)a4 = 0;
  }
  else
  {
    v7 = *((_DWORD *)a2 + 104);
    if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = DXGPROCESS::IsForegroundProcess(a2, v7) == 0;
    }
    else
    {
      v8 = (v7 & 1) == 0;
    }
    if ( v8 )
    {
      *(_BYTE *)a3 = 2;
      *(_BYTE *)a4 = ((v7 & 2) != 0) + 1;
    }
    else
    {
      *(_BYTE *)a3 = 1;
      *(_BYTE *)a4 = 0;
    }
  }
}
