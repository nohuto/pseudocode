/*
 * XREFs of ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AddToPromotionCandidateList@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_PROCESS_BUDGET_STATE@@_N@Z
 *     ?CanBePromoted@VIDMM_PROCESS_BUDGET_STATE@@QEAA_NXZ
 *     ?GetAllocationPriorityClassFromPriority@@YA?AW4VIDMM_ALLOCATION_PRIORITY_CLASS@@K@Z
 *     ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 */

void __fastcall VIDMM_GLOBAL::UpdateAllocationPriority(VIDMM_GLOBAL *this, __int64 ***a2, int a3)
{
  __int64 *v4; // rbx
  __int64 v5; // rbp
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  char v8; // dl
  DXGFASTMUTEX *v9; // r12
  __int64 *v10; // r14
  __int64 *v11; // rdi
  __int64 *v12; // r15
  __int64 *v13; // r15
  __int64 *v14; // rsi
  __int64 *v15; // rcx
  __int64 v16; // r8
  char IsHighPriorityProcess; // al
  unsigned __int8 AllocationPriorityClassFromPriority; // [rsp+78h] [rbp+10h]
  unsigned __int8 v19; // [rsp+80h] [rbp+18h]
  struct VIDMM_PROCESS_BUDGET_STATE *v20; // [rsp+88h] [rbp+20h]

  v4 = **a2;
  v5 = *v4;
  v6 = *(_DWORD *)(*v4 + 48);
  *(_DWORD *)(*v4 + 48) = a3;
  if ( *((_DWORD *)v4 + 18) == 2 && (*(_DWORD *)(*(_QWORD *)(v5 + 64) + 104LL) & 0x1001) != 0 && (v4[3] & 0x400) == 0 )
  {
    AllocationPriorityClassFromPriority = GetAllocationPriorityClassFromPriority(v6);
    v19 = GetAllocationPriorityClassFromPriority(v7);
    if ( v8 != v19 )
    {
      v9 = (DXGFASTMUTEX *)(v4 + 17);
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v4 + 17));
      v10 = v4 + 14;
      v11 = (__int64 *)v4[14];
      if ( v11 != v4 + 14 )
      {
        do
        {
          v12 = v11;
          v11 = (__int64 *)*v11;
          v13 = v12 - 2;
          v14 = (__int64 *)*v13;
          if ( (__int64 *)*v13 != v13 )
          {
            do
            {
              v15 = v14 - 5;
              v14 = (__int64 *)*v14;
              if ( (*((_DWORD *)v15 + 7) & 3) == 2 )
              {
                v20 = (struct VIDMM_PROCESS_BUDGET_STATE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v15 + 8)
                                                                                              + 16LL)
                                                                                  + 8LL
                                                                                  * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL))
                                                                      + 16LL)
                                                          + 304 * (v4[3] & 0x3F)
                                                          + 8);
                *((_QWORD *)v20 + AllocationPriorityClassFromPriority + 32) -= *(_QWORD *)(v5 + 16);
                *((_QWORD *)v20 + v19 + 32) += *(_QWORD *)(v5 + 16);
                if ( VIDMM_PROCESS_BUDGET_STATE::CanBePromoted(v20) )
                {
                  IsHighPriorityProcess = DXGPROCESS::IsHighPriorityProcess(*(DXGPROCESS **)(v16 + 32));
                  VIDMM_GLOBAL::AddToPromotionCandidateList(this, v4[3] & 0x3F, v20, IsHighPriorityProcess);
                }
              }
            }
            while ( v14 != v13 );
            v10 = v4 + 14;
          }
        }
        while ( v11 != v10 );
        v9 = (DXGFASTMUTEX *)(v4 + 17);
      }
      DXGFASTMUTEX::Release(v9);
      VIDMM_GLOBAL::RequestNewBudget(this, 1);
    }
  }
}
