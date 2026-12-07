/*
 * XREFs of ?IsOverlayRequired@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOverlayRequired@CDxHandleBitmapRealization@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CGlobalCompositionSurfaceInfo::IsOverlayRequired(CGlobalCompositionSurfaceInfo *this)
{
  CDxHandleBitmapRealization *v1; // rcx
  char result; // al
  __int64 (*v3)(void); // rax

  v1 = (CDxHandleBitmapRealization *)*((_QWORD *)this + 30);
  result = 0;
  if ( v1 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v1 + 152LL);
    if ( (char *)v3 == (char *)CDxHandleBitmapRealization::IsOverlayRequired )
    {
      return CDxHandleBitmapRealization::IsOverlayRequired(v1);
    }
    else
    {
      return v3();
    }
  }
  return result;
}
