/*
 * XREFs of ?GetD2DInterpolationMode@CDrawingContext@@QEBA?AW4D2D1_INTERPOLATION_MODE@@XZ
 * Callers:
 *     ?FillEffect@CDrawingContext@@QEAAJPEAUID2D1Effect@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_POINT_2F@@_N@Z
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?FillShapeWithBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBVCShape@@AEBVMILMatrix3x2@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrawingContext::GetD2DInterpolationMode(CDrawingContext *this)
{
  unsigned int v1; // r8d

  v1 = 0;
  if ( *((_DWORD *)this + 60) == 1 )
  {
    return 1;
  }
  else
  {
    if ( *((_DWORD *)this + 60) != 2 && *((_DWORD *)this + 60) != 3 )
    {
      if ( *((_DWORD *)this + 60) != 4 )
      {
        if ( *((_DWORD *)this + 60) == 5 )
        {
          return 4;
        }
        if ( *((_DWORD *)this + 60) != 6 )
        {
          return v1;
        }
      }
      return 3;
    }
    return 2;
  }
}
