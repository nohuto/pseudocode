/*
 * XREFs of ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 * Callers:
 *     ??1VIDMM_MAPPED_VA_RANGE@@AEAA@XZ
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?MapVadVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@IW4VIDMM_VAD_OWNER_TYPE@@PEAX_KU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@333_N@Z
 *     ValidateUniqueGpuVaMapping
 * Callees:
 *     <none>
 */

_QWORD *__fastcall GetVidMmGlobalAllocFromOwner(int a1, _QWORD *a2)
{
  int v2; // ecx
  int v4; // ecx

  if ( a1 == 3 )
  {
    return a2;
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    goto LABEL_3;
  }
  v4 = v2 - 3;
  if ( !v4 )
  {
    a2 = (_QWORD *)a2[7];
LABEL_3:
    if ( a2 )
    {
      return *(_QWORD **)*a2;
    }
    return 0LL;
  }
  if ( v4 == 1 )
  {
    a2 = (_QWORD *)a2[3];
    goto LABEL_3;
  }
  return 0LL;
}
