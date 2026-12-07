/*
 * XREFs of ?PopAlpha@CDrawingContext@@AEAAX_N@Z
 * Callers:
 *     ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@M@Z
 *     gsl::final_action__CDrawingContext::DrawBitmapRealization_::_2_::_lambda_1___::_final_action__CDrawingContext::DrawBitmapRealization_::_2_::_lambda_1___
 * Callees:
 *     <none>
 */

void __fastcall CDrawingContext::PopAlpha(CDrawingContext *this, char a2)
{
  int v2; // eax
  int v3; // eax

  if ( a2 )
  {
    v2 = *((_DWORD *)this + 66);
    if ( v2 )
    {
      *((_DWORD *)this + 66) = v2 - 1;
    }
  }
  v3 = *((_DWORD *)this + 790);
  if ( v3 )
  {
    *((_DWORD *)this + 790) = v3 - 1;
  }
}
