/*
 * XREFs of ?VidMmiEnsureSystemCommitMdl@@YAJPEAVVIDMM_SEGMENT@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiReleaseSystemCommitMdl@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     Feature_Servicing_GraphicsKernel_ApertureReadOnlyPnL__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VidMmiEnsureSystemCommitMdl(struct VIDMM_SEGMENT *a1, struct VIDMM_GLOBAL_ALLOC *a2)
{
  LOCK_OPERATION v4; // edi
  PMDL v5; // rax
  VIDMM_PROCESS *v6; // rcx
  VIDMM_PROCESS *v7; // rcx
  __int64 v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _KAPC_STATE v13; // [rsp+30h] [rbp-58h] BYREF
  PRKPROCESS *v14; // [rsp+60h] [rbp-28h]

  if ( !*((_QWORD *)a2 + 7) )
  {
    if ( (*((_DWORD *)a2 + 7) & 0x10000) != 0 )
    {
      *((_QWORD *)a2 + 7) = *((_QWORD *)a2 + 54);
    }
    else
    {
      v14 = *(PRKPROCESS **)(*((_QWORD *)a2 + 6) + 8LL);
      VIDMM_PROCESS::SafeAttach(v14, &v13);
      v4 = IoModifyAccess;
      if ( (unsigned int)Feature_Servicing_GraphicsKernel_ApertureReadOnlyPnL__private_IsEnabledDeviceUsageNoInline()
        && (*((_DWORD *)a2 + 6) & 0x1000) != 0 )
      {
        v4 = IoReadAccess;
      }
      v5 = VidMmiProbeAndLockAllocation(a2, 0LL, *(_QWORD *)(*(_QWORD *)a2 + 16LL), v4, a1, 0LL);
      *((_QWORD *)a2 + 7) = v5;
      if ( !v5 )
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        WdLogGlobalForLineNumber = 1440;
        VIDMM_PROCESS::SafeDetach(v7, &v13);
        return 3221225495LL;
      }
      VIDMM_PROCESS::SafeDetach(v6, &v13);
    }
  }
  if ( (**((_DWORD **)a2 + 52) & 0x2000) != 0 )
  {
    v9 = *((_QWORD *)a2 + 7);
    if ( !((*(_BYTE *)(v9 + 10) & 5) != 0
         ? *(PVOID *)(v9 + 24)
         : MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
      WdLogGlobalForLineNumber = 1463;
      VidMmiReleaseSystemCommitMdl(a2, v11, v12);
      return 3221225495LL;
    }
  }
  return 0LL;
}
