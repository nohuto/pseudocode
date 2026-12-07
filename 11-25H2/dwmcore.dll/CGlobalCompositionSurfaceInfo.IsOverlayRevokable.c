/*
 * XREFs of ?IsOverlayRevokable@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 * Callers:
 *     ?HasRevokablePlanes@COverlayContext@@QEBA_NXZ
 *     ?IsRevokable@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CGlobalCompositionSurfaceInfo::IsOverlayRevokable(CGlobalCompositionSurfaceInfo *this)
{
  __int64 v1; // rcx

  if ( *((_BYTE *)this + 328) )
  {
    return 1;
  }
  v1 = *((_QWORD *)this + 30);
  if ( !v1 )
  {
    return 1;
  }
  else
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 160LL))(v1);
  }
}
