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
 */

__int64 __fastcall VidMmiEnsureSystemCommitMdl(struct VIDMM_SEGMENT *a1, struct VIDMM_GLOBAL_ALLOC *a2)
{
  PMDL v4; // rax
  VIDMM_PROCESS *v5; // rcx
  VIDMM_PROCESS *v6; // rcx
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KAPC_STATE v12; // [rsp+30h] [rbp-48h] BYREF
  PRKPROCESS *v13; // [rsp+60h] [rbp-18h]

  if ( !*((_QWORD *)a2 + 7) )
  {
    if ( (*((_DWORD *)a2 + 7) & 0x10000) != 0 )
    {
      *((_QWORD *)a2 + 7) = *((_QWORD *)a2 + 54);
    }
    else
    {
      v13 = *(PRKPROCESS **)(*((_QWORD *)a2 + 6) + 8LL);
      VIDMM_PROCESS::SafeAttach(v13, &v12);
      v4 = VidMmiProbeAndLockAllocation(
             a2,
             0LL,
             *(_QWORD *)(*(_QWORD *)a2 + 16LL),
             (LOCK_OPERATION)(~(unsigned __int8)(*((_DWORD *)a2 + 6) >> 11) & 2),
             a1,
             0LL);
      *((_QWORD *)a2 + 7) = v4;
      if ( !v4 )
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        WdLogGlobalForLineNumber = 1436;
        VIDMM_PROCESS::SafeDetach(v6, &v12);
        return 3221225495LL;
      }
      VIDMM_PROCESS::SafeDetach(v5, &v12);
    }
  }
  if ( (**((_DWORD **)a2 + 52) & 0x2000) != 0 )
  {
    v8 = *((_QWORD *)a2 + 7);
    if ( !((*(_BYTE *)(v8 + 10) & 5) != 0
         ? *(PVOID *)(v8 + 24)
         : MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      WdLogSingleEntry1(3LL, (__int64)a2);
      WdLogGlobalForLineNumber = 1459;
      VidMmiReleaseSystemCommitMdl(a2, v10, v11);
      return 3221225495LL;
    }
  }
  return 0LL;
}
