/*
 * XREFs of ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 * Callers:
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CCompositionSurfaceBitmap@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDirtyRegion@CCompositionSurfaceBitmap@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?HasRevealBorder@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAU_D3DCOLORVALUE@@@Z
 *     ?HasSwapChainContent@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@@Z
 *     ?UseLayoutSizeForBounds@CCompositionSurfaceBitmap@@AEBA_NAEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?HasSwapChainAttributes@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCompositionSurfaceBitmap::HasSwapChainAttributes(CCompositionSurfaceBitmap *this)
{
  CGlobalCompositionSurfaceInfo *v1; // rcx
  char v2; // bl
  __int64 (*v3)(void); // rax
  char HasSwapChainAttributes; // al

  v1 = (CGlobalCompositionSurfaceInfo *)*((_QWORD *)this + 12);
  v2 = 0;
  if ( v1 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v1 + 304LL);
    if ( (char *)v3 == (char *)CGlobalCompositionSurfaceInfo::HasSwapChainAttributes )
    {
      HasSwapChainAttributes = CGlobalCompositionSurfaceInfo::HasSwapChainAttributes(v1);
    }
    else
    {
      HasSwapChainAttributes = v3();
    }
    if ( HasSwapChainAttributes )
    {
      return 1;
    }
  }
  return v2;
}
