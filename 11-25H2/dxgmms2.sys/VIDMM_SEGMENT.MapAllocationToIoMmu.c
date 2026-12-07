/*
 * XREFs of ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?MapToIommu@VIDMM_SEGMENT@@QEAAJXZ
 * Callees:
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VIDMM_SEGMENT::MapAllocationToIoMmu(VIDMM_GLOBAL ***this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 result; // rax
  struct _MDL *FullMDL; // rbp
  int v6; // ebx
  unsigned __int64 LogicalAddress; // rax
  __int64 v8; // r9

  if ( (*((_DWORD *)a2 + 7) & 0x800) != 0 )
  {
    return 0LL;
  }
  FullMDL = VidMmGetFullMDL(a2, 0LL);
  if ( FullMDL )
  {
    if ( (unsigned int)Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResourcesForAllocation(this[4], *(struct VIDMM_PHYSICAL_ALLOC **)a2);
    }
    v6 = **((_DWORD **)a2 + 52);
    LogicalAddress = VidMmiGetLogicalAddress(*((void **)a2 + 49), 0LL);
    LOBYTE(v8) = (v6 & 0x10) != 0;
    return SysMmMapIommuRange(*((_QWORD *)this[3][3] + 28), LogicalAddress, (__int64)FullMDL, v8);
  }
  else
  {
    WdLogSingleEntry0(3LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 7037;
  }
  return result;
}
