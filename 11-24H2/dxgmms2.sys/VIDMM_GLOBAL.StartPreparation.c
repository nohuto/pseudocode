/*
 * XREFs of ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 * Callers:
 *     ?CheckMemorySegmentsFState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?CleanupMarkedForEvictionAllocations@VIDMM_GLOBAL@@QEAAXXZ
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?PrepareMoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?ProcessPendingOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessSegmentOfferLists@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?TryPageInDevice@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::StartPreparation(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rdi
  int v11; // ecx

  v6 = *(int *)(a1 + 8);
  if ( (_DWORD)v6 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 64LL, a1, v6, (int)a5);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_16;
  }
  ++*(_QWORD *)(a1 + 4552);
  result = a5;
  *(_DWORD *)(a1 + 8) = a5;
  *(_DWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 6960) = a3;
  *(_QWORD *)(a1 + 6968) = a4;
  if ( a2 != -1 )
  {
    v10 = a2;
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v6, &EventPagingStartPreparation, a3, *(_QWORD *)(a1 + 8LL * a2 + 1144));
    }
    v11 = *(_DWORD *)(a1 + 4 * v10 + 1656);
    if ( v11 == *(_DWORD *)(a1 + 4 * v10 + 1912) )
    {
      result = *(unsigned int *)(a1 + 4 * v10 + 2168);
      if ( (_DWORD)result == *(_DWORD *)(a1 + 4 * v10 + 2424) )
      {
        *(_DWORD *)(a1 + 4 * v10 + 4040) = v11;
        *(_DWORD *)(a1 + 4 * v10 + 3784) = 0;
        *(_DWORD *)(a1 + 4 * v10 + 4296) = result;
        return result;
      }
    }
LABEL_16:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 33LL, a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_17;
  }
  v8 = 0;
  if ( *(_DWORD *)(a1 + 6944) )
  {
    while ( 1 )
    {
      v9 = v8;
      if ( (byte_140082241 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(v6, &EventPagingStartPreparation, a3, *(_QWORD *)(a1 + 8LL * v8 + 1144));
      }
      v6 = *(unsigned int *)(a1 + 4LL * v8 + 1656);
      if ( (_DWORD)v6 != *(_DWORD *)(a1 + 4LL * v8 + 1912) )
      {
        break;
      }
      result = *(unsigned int *)(a1 + 4LL * v8 + 2168);
      if ( (_DWORD)result != *(_DWORD *)(a1 + 4LL * v8 + 2424) )
      {
        break;
      }
      ++v8;
      *(_DWORD *)(a1 + 4 * v9 + 3784) = 0;
      *(_DWORD *)(a1 + 4 * v9 + 4040) = v6;
      *(_DWORD *)(a1 + 4 * v9 + 4296) = result;
      if ( v8 >= *(_DWORD *)(a1 + 6944) )
      {
        return result;
      }
    }
LABEL_17:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 33LL, a1, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
    JUMPOUT(0x1400BAAC2LL);
  }
  return result;
}
