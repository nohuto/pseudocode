/*
 * XREFs of ?VidMmiReleaseSystemCommitMdl@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiEnsureSystemCommitMdl@@YAJPEAVVIDMM_SEGMENT@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?VidMmiUnlockAllocation@@YAXPEAU_MDL@@@Z
 */

void __fastcall VidMmiReleaseSystemCommitMdl(struct VIDMM_GLOBAL_ALLOC *a1, __int64 a2, __int64 a3)
{
  _MDL **v3; // rbx

  v3 = (_MDL **)((char *)a1 + 56);
  if ( (*((_DWORD *)a1 + 7) & 0x10000) == 0 )
  {
    VidMmiUnlockAllocation(*v3, a2, a3);
  }
  *v3 = 0LL;
}
