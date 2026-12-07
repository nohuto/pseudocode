/*
 * XREFs of ?IsSwapChain@CCompositionSurfaceBitmap@@QEBA_NXZ
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?DrawClippedImage@COcclusionContext@@QEAAJPEAVCResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?DrawImage@COcclusionContext@@QEAAJPEAVCResource@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ?IsSwapChain@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCompositionSurfaceBitmap::IsSwapChain(CCompositionSurfaceBitmap *this)
{
  CGlobalCompositionSurfaceInfo *v1; // rcx
  char v2; // bl
  __int64 (*v3)(void); // rax
  char IsSwapChain; // al

  v1 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 12);
  v2 = 0;
  if ( v1 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v1 + 296LL);
    if ( (char *)v3 == (char *)CGlobalCompositionSurfaceInfo::IsSwapChain )
    {
      IsSwapChain = CGlobalCompositionSurfaceInfo::IsSwapChain(v1);
    }
    else
    {
      IsSwapChain = v3();
    }
    if ( IsSwapChain )
    {
      return 1;
    }
  }
  return v2;
}
