/*
 * XREFs of ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?GetSegmentAddressMdl@VIDMM_PAGE_TABLE_BASE@@QEAAPEAU_MDL@@XZ
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReferenceDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 *     ?UnmapAllocationFromIoMmu@VIDMM_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 *     LockParavirtualizedAllocationOnHost
 * Callees:
 *     ?GetFullMDL@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAU_MDL@@PEAUVIDMM_HEAP_ALLOC@@@Z
 *     _guard_dispatch_icall
 */

struct _MDL *__fastcall VidMmGetFullMDL(struct VIDMM_GLOBAL_ALLOC *a1, struct VIDMM_LOCAL_ALLOC *a2)
{
  struct _MDL *result; // rax
  struct VIDMM_HEAP_ALLOC *v3; // r8
  VIDMM_RECYCLE_HEAP_MGR *v4; // rcx
  struct _MDL *(__fastcall *v5)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *); // rax

  result = (struct _MDL *)*((_QWORD *)a1 + 7);
  if ( !result )
  {
    if ( (*((_DWORD *)a1 + 7) & 0x14000) != 0 )
    {
      return (struct _MDL *)*((_QWORD *)a1 + 54);
    }
    else
    {
      if ( !a2 )
      {
        a2 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)a1 + 6);
      }
      v3 = (struct VIDMM_HEAP_ALLOC *)*((_QWORD *)a1 + 31);
      if ( v3 )
      {
        v4 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)a1 + 30);
        v5 = *(struct _MDL *(__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *))(*(_QWORD *)v4 + 88LL);
        if ( v5 == VIDMM_RECYCLE_HEAP_MGR::GetFullMDL )
        {
          return VIDMM_RECYCLE_HEAP_MGR::GetFullMDL(v4, v3);
        }
        else
        {
          return v5(v4, v3);
        }
      }
      else
      {
        return (struct _MDL *)*((_QWORD *)a2 + 9);
      }
    }
  }
  return result;
}
