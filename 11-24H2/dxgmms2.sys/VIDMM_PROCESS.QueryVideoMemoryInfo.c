/*
 * XREFs of ?QueryVideoMemoryInfo@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@KKW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K22222@Z
 * Callers:
 *     ?QueryProcessSegmentGroupStatistics@VIDMM_GLOBAL@@QEAAJGW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_GROUP_INFORMATION@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetProcessBudgetBandAndVisibility@VIDMM_GLOBAL@@QEAAXPEAVDXGPROCESS@@PEAW4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_BUDGET_VISIBILITY_STATE@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 */

__int64 __fastcall VIDMM_PROCESS::QueryVideoMemoryInfo(
        VIDMM_PROCESS *this,
        struct VIDMM_GLOBAL *a2,
        unsigned int a3,
        unsigned int a4,
        enum _D3DKMT_MEMORY_SEGMENT_GROUP a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8,
        unsigned __int64 *a9,
        unsigned __int64 *a10,
        unsigned __int64 *a11)
{
  __int64 v14; // rsi
  __int64 v15; // rbx
  unsigned __int64 *v16; // rax
  struct DXGPROCESS *v18; // rdx
  struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 v20; // r8
  unsigned __int64 v21; // rdx
  unsigned __int8 v22; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v23[7]; // [rsp+21h] [rbp-27h] BYREF
  _BYTE v24[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)a5 <= D3DKMT_MEMORY_SEGMENT_GROUP_NON_LOCAL )
  {
    v14 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * a3);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 16) + 304LL * (unsigned __int16)a4;
      *a6 = *(_QWORD *)(v15 + 8LL * (int)a5 + 32);
      *a8 = *((_QWORD *)VIDMM_GLOBAL::GetSegmentGroupState(
                          *(VIDMM_GLOBAL **)v14,
                          a4,
                          a5,
                          *((struct VIDMM_PARTITION **)this + 37))
            + 5);
      *a9 = *(_QWORD *)(v15 + 8LL * (int)a5 + 64);
      v16 = a10;
      if ( a10 )
      {
        v20 = 5LL;
        do
        {
          if ( a5 )
          {
            v21 = 0LL;
          }
          else
          {
            v21 = *(unsigned __int64 *)((char *)v16 + v15 + 8 - (_QWORD)a10 + 256);
          }
          *v16++ = v21;
          --v20;
        }
        while ( v20 );
        *a11 = *(_QWORD *)(v15 + 8LL * (int)a5 + 208);
      }
      DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v24, (struct _KTHREAD **)(v14 + 48));
      *a7 = *(_QWORD *)(v15 + 8LL * (int)a5 + 144);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
      return 0LL;
    }
    if ( !a10 )
    {
      v18 = (struct DXGPROCESS *)*((_QWORD *)this + 4);
      v22 = 0;
      v23[0] = 0;
      VIDMM_GLOBAL::GetProcessBudgetBandAndVisibility(
        this,
        v18,
        (enum VIDMM_BUDGET_PRIORITY_BAND *)&v22,
        (enum VIDMM_BUDGET_VISIBILITY_STATE *)v23);
      SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(a2, a4, a5, *((struct VIDMM_PARTITION **)this + 37));
      *a6 = *((_QWORD *)SegmentGroupState + 3 * v22 + v23[0] + 6);
      *a8 = *((_QWORD *)VIDMM_GLOBAL::GetSegmentGroupState(a2, a4, a5, *((struct VIDMM_PARTITION **)this + 37)) + 5);
      *a9 = 0LL;
      *a7 = 0LL;
      return 0LL;
    }
  }
  return 3221225485LL;
}
