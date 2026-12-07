/*
 * XREFs of ?SetRectangle@CRegion@FastRegion@@QEAAXHHHH@Z
 * Callers:
 *     ?BeginPreCompute@CVisualTree@@QEAAXXZ
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?ConvertDesktopAndAppPlanes@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@0@Z
 *     ?CopyFrom@CAtlasTexture@@QEAAXPEBV1@PEAI@Z
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?NotifyRenderedRect@CConversionSwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@CDDASwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callees:
 *     <none>
 */

void __fastcall FastRegion::CRegion::SetRectangle(FastRegion::CRegion *this, int a2, int a3, int a4, int a5)
{
  _DWORD *v5; // r10

  if ( a2 >= a4 || a3 >= a5 )
  {
    **(_DWORD **)this = 0;
  }
  else
  {
    v5 = *(_DWORD **)this;
    v5[3] = a3;
    v5[1] = a2;
    *v5 = 2;
    v5[2] = a4;
    v5[4] = 16;
    v5[7] = a2;
    v5[8] = a4;
    v5[5] = a5;
    v5[6] = 16;
  }
}
