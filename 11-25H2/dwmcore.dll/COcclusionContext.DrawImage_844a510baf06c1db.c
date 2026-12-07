/*
 * XREFs of ?DrawImage@COcclusionContext@@QEAAJPEAVCResource@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callers:
 *     ?DrawImage@COcclusionContext@@UEAAJPEAVCResource@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 *     ?DoesImageOcclude@COcclusionContext@@AEAA_NPEAUIUnknown@@_N@Z
 *     ?IsOfType@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CCompositionSurfaceBitmap@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsSwapChain@CCompositionSurfaceBitmap@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COcclusionContext::DrawImage(
        COcclusionContext *a1,
        CCompositionSurfaceBitmap *a2,
        float *a3,
        char a4)
{
  char IsSwapChain; // di
  bool (__fastcall *v8)(__int64, int); // rax
  bool v9; // al

  IsSwapChain = 0;
  if ( !*((_DWORD *)a1 + 418) && COcclusionContext::DoesImageOcclude(a1, (struct IUnknown *)a2, a4 & 1) )
  {
    v8 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 64LL);
    if ( v8 == CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>::IsOfType )
    {
      v9 = CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>::IsOfType((__int64)a2, 41);
    }
    else if ( v8 == CCompositionSurfaceBitmap::IsOfType )
    {
      v9 = CCompositionSurfaceBitmap::IsOfType((__int64)a2, 41);
    }
    else
    {
      v9 = v8((__int64)a2, 41);
    }
    if ( v9 )
    {
      IsSwapChain = CCompositionSurfaceBitmap::IsSwapChain(a2);
    }
    COcclusionContext::CollectRectangleForOcclusion((__int64)a1, a3, IsSwapChain, 0LL);
  }
  return 0LL;
}
