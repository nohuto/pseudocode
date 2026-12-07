/*
 * XREFs of ?UnmapAllocationFromIoMmu@VIDMM_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

void __fastcall VIDMM_SEGMENT::UnmapAllocationFromIoMmu(VIDMM_SEGMENT *this, void **a2, struct VIDMM_LOCAL_ALLOC *a3)
{
  struct _MDL *FullMDL; // rdi
  int v6; // ebx
  unsigned __int64 LogicalAddress; // rax
  __int64 v8; // r9

  if ( (*((_DWORD *)a2 + 7) & 0x800) == 0 )
  {
    FullMDL = VidMmGetFullMDL((struct VIDMM_GLOBAL_ALLOC *)a2, a3);
    v6 = *(_DWORD *)a2[52];
    LogicalAddress = VidMmiGetLogicalAddress(a2[49], 0LL);
    LOBYTE(v8) = (v6 & 0x10) != 0;
    SysMmUnmapIommuRange(
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 224LL),
      LogicalAddress,
      (__int64)FullMDL,
      v8);
  }
}
