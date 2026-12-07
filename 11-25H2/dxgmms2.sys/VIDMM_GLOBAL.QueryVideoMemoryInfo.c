/*
 * XREFs of ?QueryVideoMemoryInfo@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K222@Z
 * Callers:
 *     VidMmQueryVideoMemoryInfo
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetProcessBudgetBandAndVisibility@VIDMM_GLOBAL@@QEAAXPEAVDXGPROCESS@@PEAW4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_BUDGET_VISIBILITY_STATE@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::QueryVideoMemoryInfo(
        struct _KTHREAD **this,
        struct VIDMM_PROCESS *a2,
        unsigned int a3,
        enum _D3DKMT_MEMORY_SEGMENT_GROUP a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8)
{
  __int64 v9; // r14
  unsigned int v12; // esi
  VIDMM_GLOBAL *v13; // rcx
  __int64 v14; // r15
  __int64 v15; // rdi
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 result; // rax
  struct DXGPROCESS *v18; // rdx
  struct VIDMM_SEGMENT_GROUP_STATE *v19; // rax
  const struct VIDMM_SEGMENT_GROUP_STATE *v20; // rax
  _BYTE v21[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v22[24]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int8 v23; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int8 v24; // [rsp+90h] [rbp+18h] BYREF

  v9 = a4;
  if ( a3 >= *((_DWORD *)this + 1736) )
  {
    WdLogSingleEntry1(3LL, a3);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 26004;
  }
  else
  {
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v22, this + 5135);
    if ( (unsigned int)v9 > 1 )
    {
      v12 = -1073741811;
    }
    else
    {
      v12 = 0;
      v13 = (VIDMM_GLOBAL *)*((unsigned int *)this[3] + 60);
      v14 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL * (_QWORD)v13);
      if ( v14 )
      {
        v15 = *(_QWORD *)(v14 + 16) + 304LL * (unsigned __int16)a3;
        *a5 = *(_QWORD *)(v15 + 8 * v9 + 32);
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                              *(VIDMM_GLOBAL **)v14,
                              a3,
                              (enum _D3DKMT_MEMORY_SEGMENT_GROUP)v9,
                              *((struct VIDMM_PARTITION **)a2 + 37));
        *a7 = *((_QWORD *)SegmentGroupState + 5);
        *a8 = *(_QWORD *)(v15 + 8 * v9 + 64);
        DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v21, (struct _KTHREAD **)(v14 + 48));
        *a6 = *(_QWORD *)(v15 + 8 * v9 + 144);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
      }
      else
      {
        v18 = (struct DXGPROCESS *)*((_QWORD *)a2 + 4);
        v24 = 0;
        v23 = 0;
        VIDMM_GLOBAL::GetProcessBudgetBandAndVisibility(
          v13,
          v18,
          (enum VIDMM_BUDGET_PRIORITY_BAND *)&v24,
          (enum VIDMM_BUDGET_VISIBILITY_STATE *)&v23);
        v19 = VIDMM_GLOBAL::GetSegmentGroupState(
                (VIDMM_GLOBAL *)this,
                a3,
                (enum _D3DKMT_MEMORY_SEGMENT_GROUP)v9,
                *((struct VIDMM_PARTITION **)a2 + 37));
        *a5 = *((_QWORD *)v19 + 3 * v24 + v23 + 6);
        v20 = VIDMM_GLOBAL::GetSegmentGroupState(
                (VIDMM_GLOBAL *)this,
                a3,
                (enum _D3DKMT_MEMORY_SEGMENT_GROUP)v9,
                *((struct VIDMM_PARTITION **)a2 + 37));
        *a7 = *((_QWORD *)v20 + 5);
        *a8 = 0LL;
        *a6 = 0LL;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
    return v12;
  }
  return result;
}
