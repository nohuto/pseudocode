/*
 * XREFs of ?HasNewContent@CComposeTop@@QEBA_NXZ
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callees:
 *     ??_GCRectanglesShape@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CComposeTop::HasNewContent(CComposeTop *this)
{
  char v1; // bl
  __int64 v3; // rcx
  CRectanglesShape *v4; // rcx
  CRectanglesShape *(__fastcall *v5)(CRectanglesShape *, char); // rax

  v1 = 0;
  v3 = 0LL;
  if ( g_pComposition )
  {
    v3 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *(_QWORD *)this == v3 )
  {
    return 1;
  }
  v4 = (CRectanglesShape *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v4 )
  {
    v5 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v4;
    if ( v5 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::`scalar deleting destructor'(v4, 1);
    }
    else
    {
      v5(v4, 1);
    }
  }
  return v1;
}
