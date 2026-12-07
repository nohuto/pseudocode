/*
 * XREFs of ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 * Callees:
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 *     ?VidMmiReleaseSystemCommitMdl@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiRemoveProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::UnlockAllocationBackingStore(
        struct VIDMM_GLOBAL *a1,
        struct VIDMM_LOCAL_ALLOC **a2,
        struct VIDMM_LOCAL_ALLOC *a3)
{
  struct VIDMM_LOCAL_ALLOC *v3; // rdi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8

  v3 = a3;
  if ( a2[7] )
  {
    VidMmiReleaseSystemCommitMdl((struct VIDMM_GLOBAL_ALLOC *)a2, (__int64)a2, (__int64)a3);
  }
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 3) + 444LL) & 4) == 0 || (*(_DWORD *)a2[52] & 0x4000) != 0 )
  {
    v6 = *((_DWORD *)a2 + 7);
    if ( (v6 & 0x800) == 0 && (v6 & 0x4000) == 0 )
    {
      VidMmiRemoveProbeAndLockReference((struct VIDMM_GLOBAL_ALLOC *)a2);
      if ( !*((_DWORD *)a2 + 47) )
      {
        if ( !v3 )
        {
          v3 = a2[6];
        }
        VIDMM_GLOBAL::UnlockAllocation(a1, v3, 0LL, *((_QWORD *)*a2 + 2), 0, 1);
        if ( (byte_140082201 & 0x20) != 0 )
        {
          McTemplateK0x_EtwWriteTransfer(v8, v7, v9, a2);
        }
      }
    }
  }
}
