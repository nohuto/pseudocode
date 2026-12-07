/*
 * XREFs of ?IsRevokable@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?IsHigherProprity@COverlayContext@@CA_NAEBVOverlayPlaneInfo@1@0@Z
 * Callees:
 *     ?IsOverlayRevokable@CDxHandleBitmapRealization@@UEBA_NXZ
 *     ?IsOverlayRevokable@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COverlayContext::OverlayPlaneInfo::IsRevokable(COverlayContext::OverlayPlaneInfo *this)
{
  char v1; // bl
  CGlobalCompositionSurfaceInfo *v2; // rcx
  __int64 (*v3)(void); // rax
  char IsOverlayRevokable; // al

  v1 = 0;
  if ( !*((_DWORD *)this + 90) )
  {
    v2 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 2);
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 152LL);
    if ( (char *)v3 == (char *)CGlobalCompositionSurfaceInfo::IsOverlayRevokable )
    {
      IsOverlayRevokable = CGlobalCompositionSurfaceInfo::IsOverlayRevokable(v2);
    }
    else if ( (char *)v3 == (char *)CDxHandleBitmapRealization::IsOverlayRevokable )
    {
      IsOverlayRevokable = CDxHandleBitmapRealization::IsOverlayRevokable(v2);
    }
    else
    {
      IsOverlayRevokable = v3();
    }
    if ( IsOverlayRevokable )
    {
      return 1;
    }
  }
  return v1;
}
