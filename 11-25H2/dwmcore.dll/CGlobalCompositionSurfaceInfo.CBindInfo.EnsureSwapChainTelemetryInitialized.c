/*
 * XREFs of ?EnsureSwapChainTelemetryInitialized@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXPEBG@Z
 * Callers:
 *     ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?IsSwapChain@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

void __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::EnsureSwapChainTelemetryInitialized(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        size_t *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // esi
  unsigned __int16 *v8; // rax

  if ( CGlobalCompositionSurfaceInfo::IsSwapChain(*(CGlobalCompositionSurfaceInfo **)this) && !*((_QWORD *)this + 40) )
  {
    v4 = *((_QWORD *)this + 16);
    if ( !v4 )
    {
      v4 = **((_QWORD **)this + 13);
    }
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 120LL))(v4) == 1 )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( *((_WORD *)a2 + v5) );
      v6 = v5 + 1;
      if ( v6 > 1 )
      {
        v7 = v6;
        v8 = (unsigned __int16 *)MIDL_user_allocate(saturated_mul(v6, 2uLL));
        *((_QWORD *)this + 40) = v8;
        if ( v8 )
        {
          StringCchCopyW(v8, v7, a2);
          if ( *((_QWORD *)this + 40) )
          {
            *((_QWORD *)this + 32) = CComposition::GetFrameTargetTime(g_pComposition);
          }
        }
      }
    }
  }
}
