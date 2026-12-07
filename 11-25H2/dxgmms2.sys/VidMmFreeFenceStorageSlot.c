/*
 * XREFs of VidMmFreeFenceStorageSlot
 * Callers:
 *     VidSchiReleaseSyncObjectReference
 * Callees:
 *     ?FreeFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?FreeSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 */

void __fastcall VidMmFreeFenceStorageSlot(VIDMM_FENCE_STORAGE_PAGE **a1, char a2)
{
  VIDMM_FENCE_STORAGE_PAGE *v4; // rcx
  __int64 v5; // rcx

  v4 = *a1;
  if ( v4 )
  {
    v5 = *((_QWORD *)v4 + 21);
    if ( a2 || *(_BYTE *)(v5 + 128) )
    {
      VIDMM_PROCESS_FENCE_STORAGE::FreeSharedFenceStorageSlot((KSPIN_LOCK *)v5, a1);
    }
    else
    {
      VIDMM_PROCESS_FENCE_STORAGE::FreeFenceStorageSlot((KSPIN_LOCK *)v5, (__int64 **)a1);
    }
  }
}
