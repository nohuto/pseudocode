/*
 * XREFs of ?GetSegmentAddressMdl@VIDMM_PAGE_TABLE_BASE@@QEAAPEAU_MDL@@XZ
 * Callers:
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?MapPageTableToGpuVa@@YAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGE_TABLE_BASE@@I@Z
 * Callees:
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 */

struct _MDL *__fastcall VIDMM_PAGE_TABLE_BASE::GetSegmentAddressMdl(VIDMM_PAGE_TABLE_BASE *this)
{
  struct VIDMM_GLOBAL_ALLOC *v1; // rcx
  __int64 v2; // rax

  v1 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)this + 2);
  if ( v1 && (v2 = *(_QWORD *)(*(_QWORD *)v1 + 64LL)) != 0 && (*(_DWORD *)(v2 + 104) & 0x1000) != 0 )
  {
    return VidMmGetFullMDL(v1, 0LL);
  }
  else
  {
    return 0LL;
  }
}
