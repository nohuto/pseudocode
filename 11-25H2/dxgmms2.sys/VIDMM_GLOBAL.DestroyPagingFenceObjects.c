/*
 * XREFs of ?DestroyPagingFenceObjects@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ?CreatePagingFenceObjects@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ?UnmapGpuVA@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 *     VidSchDestroySyncObject
 */

void __fastcall VIDMM_GLOBAL::DestroyPagingFenceObjects(struct VIDMM_PROCESS **this)
{
  __int64 i; // rdi
  struct _VIDSCH_SYNC_OBJECT *v3; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1736); i = (unsigned int)(i + 1) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this[2] + 93) + 55LL) && this[i + 804] )
    {
      VIDMM_GLOBAL::UnmapGpuVA((VIDMM_GLOBAL *)this, this[5048], (VIDMM_FENCE_STORAGE_PAGE **)this[i + 740] + 8, i, 1);
    }
    v3 = this[i + 740];
    if ( v3 )
    {
      VidSchDestroySyncObject(v3);
      this[i + 740] = 0LL;
    }
  }
}
