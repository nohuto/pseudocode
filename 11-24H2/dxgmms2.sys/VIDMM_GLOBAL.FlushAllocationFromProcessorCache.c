/*
 * XREFs of ?FlushAllocationFromProcessorCache@VIDMM_GLOBAL@@QEAAXPEBUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?FlushPendingCPUAccess@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FlushPendingGPUAccess@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     __security_check_cookie
 *     VidMmFlushCpuCacheWorker
 */

void __fastcall VIDMM_GLOBAL::FlushAllocationFromProcessorCache(
        VIDMM_GLOBAL *this,
        const struct VIDMM_GLOBAL_ALLOC *a2,
        __int64 a3)
{
  _DWORD *v4; // rdx
  __int64 v5; // rcx
  char v6; // si
  __int64 v7; // rbx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v4 = (_DWORD *)*((_QWORD *)a2 + 52);
  if ( (*v4 & 4) != 0 && (*v4 & 0x800000) == 0 )
  {
    v5 = *((_QWORD *)a2 + 6);
    v6 = 1;
    memset(&ApcState, 0, sizeof(ApcState));
    if ( !v5 || (*v4 & 8) != 0 )
    {
      v7 = *((_QWORD *)a2 + 29);
      v6 = 0;
    }
    else
    {
      v7 = *(_QWORD *)(v5 + 16);
    }
    if ( v7 )
    {
      if ( v6 )
      {
        KeStackAttachProcess(**(PRKPROCESS **)(v5 + 8), &ApcState);
      }
      VidMmFlushCpuCacheWorker(v7, *(_QWORD *)(*(_QWORD *)a2 + 16LL), a3);
      if ( v6 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
    }
  }
}
