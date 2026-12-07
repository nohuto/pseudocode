/*
 * XREFs of ?SetRectangle@CRegion@@QEAAXAEBUMilRectU@@@Z
 * Callers:
 *     ?AddTightDirtyRect@?$CTargetDirtyBase@$07@@MEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CalcDesktopClip@COverlayContext@@AEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?Initialize@CSecondaryD2DBitmap@@MEAAJXZ
 *     ?Initialize@CSecondarySysmemBitmap@@IEAAJXZ
 *     ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 *     ?MarkFullInvalid@CSwapChainBuffer@@UEAAXXZ
 *     ?SetFullTightDirtyRegion@CMonitorDirty@@QEAAXXZ
 *     ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEBUCSM_RGNDATA_@@PEBUScrollOptimization@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CRegion::SetRectangle(CRegion *this, const struct MilRectU *a2)
{
  int v2; // r11d
  int v3; // r10d
  int v4; // eax
  int v5; // r9d
  _DWORD *v6; // rdx

  v2 = *(_DWORD *)a2;
  v3 = *((_DWORD *)a2 + 2);
  v4 = *((_DWORD *)a2 + 1);
  v5 = *((_DWORD *)a2 + 3);
  if ( *(_DWORD *)a2 >= v3 || v4 >= v5 )
  {
    **(_DWORD **)this = 0;
  }
  else
  {
    v6 = *(_DWORD **)this;
    *v6 = 2;
    v6[1] = v2;
    v6[3] = v4;
    v6[2] = v3;
    v6[4] = 16;
    v6[7] = v2;
    v6[8] = v3;
    v6[5] = v5;
    v6[6] = 16;
  }
}
