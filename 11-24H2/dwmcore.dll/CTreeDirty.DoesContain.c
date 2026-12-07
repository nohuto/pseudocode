/*
 * XREFs of ?DoesContain@CTreeDirty@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     ?DoesContain@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CTreeDirty::DoesContain(__int64 a1, float *a2)
{
  __int64 v2; // r8
  float *v3; // rcx
  float *v4; // r8
  __int64 v5; // rcx

  if ( *(_BYTE *)(a1 + 2324) )
  {
    return 1;
  }
  v2 = *(unsigned int *)(a1 + 16);
  v3 = (float *)(a1 + 20);
  if ( !v3 )
  {
    if ( v2 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    }
  }
  v4 = &v3[4 * v2];
  while ( v3 != v4 )
  {
    if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::DoesContain(v3, a2) )
    {
      return 1;
    }
    v3 = (float *)(v5 + 16);
  }
  return 0;
}
