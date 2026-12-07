/*
 * XREFs of ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 * Callers:
 *     ??$AppendAllRectangles@V?$DynArrayIA@UtagRECT@@$03$0A@@@@CRegion@@QEBAXPEAV?$DynArrayIA@UtagRECT@@$03$0A@@@@Z
 *     ??$AppendAllRectangles@V?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@@CRegion@@QEBAXPEAV?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@@Z
 *     ?ConvertDesktopAndAppPlanes@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@0@Z
 *     ?ConvertSingleDesktopPlane@CConversionSwapChain@@IEAAJXZ
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CConversionSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 *     ?CopyRegion@CDecodeBitmap@@QEAAJAEBVCRegion@@PEAUID3D11Texture2D@@I@Z
 *     ?CreateHRGN@CRegion@@QEBAJPEAPEAUHRGN__@@@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?EmitWarpFastPathGeometry@CRenderingBatchCommand@@AEBAXPEAVCD3DBatchExecutionContext@@@Z
 *     ?EnumerateBrushes@CEmptyRegionDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?GetArea@CRegion@@QEBA_KXZ
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetRectangles@CRegionShape@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@I@Z
 *     ?GetUnOccludedWorldShape@CRegionShape@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEAPEAVCShape@@@Z
 *     ?UpdateSectionBits@CLegacyRemotingSwapChain@@IEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall FastRegion::CRegion::BeginIterator(int **a1, __int64 a2)
{
  int *v3; // rdx
  int v4; // eax
  _DWORD *v5; // r10
  _DWORD *v6; // r11
  __int64 v7; // rdx
  _DWORD *v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rcx
  _DWORD *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx

  v3 = *a1;
  v4 = **a1;
  *(_QWORD *)a2 = *a1;
  if ( v4 )
  {
    *(_DWORD *)(a2 + 32) = 0;
    v5 = v3 + 3;
    *(_QWORD *)(a2 + 16) = v3 + 3;
    v6 = v3 + 3;
    v7 = (__int64)v3 + v3[4] + 12;
    *(_QWORD *)(a2 + 24) = v7;
    v8 = &v6[2 * v4 - 2];
    v9 = (int)v5[3] - v7;
    *(_QWORD *)(a2 + 8) = v8;
    v10 = ((__int64)v5 + v9 + 8) >> 3;
    *(_DWORD *)(a2 + 36) = v10;
    if ( (int)v10 <= 0 )
    {
      *(_DWORD *)(a2 + 32) = 1;
      while ( 1 )
      {
        v11 = v5 + 2;
        v12 = (__int64)v5 + v5[3] + 8;
        v13 = (int)v5[5] - v12;
        *(_QWORD *)(a2 + 16) = v5 + 2;
        *(_QWORD *)(a2 + 24) = v12;
        v14 = ((__int64)v5 + v13 + 16) >> 3;
        v5 += 2;
        *(_DWORD *)(a2 + 36) = v14;
        if ( (_DWORD)v14 )
        {
          break;
        }
        if ( v11 >= v8 )
        {
          return a2;
        }
      }
      *(_DWORD *)(a2 + 32) = 0;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return a2;
}
