/*
 * XREFs of ?RestoreStateToLastMark@CDrawingContext@@QEAAXXZ
 * Callers:
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     gsl::final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_3___::_final_action__ShadowHelpers::GenerateMaskIntermediate_::_8_::_lambda_3___
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@CDrawingContext@@QEAAJXZ
 */

void __fastcall CDrawingContext::RestoreStateToLastMark(CDrawingContext *this)
{
  int v2; // edx
  signed __int32 v3; // eax

  while ( 1 )
  {
    v2 = *((_DWORD *)this + 66);
    if ( !v2 )
    {
      break;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 16LL * (unsigned int)(v2 - 1)) == 12 )
    {
      *((_DWORD *)this + 66) = v2 - 1;
      return;
    }
    v3 = CDrawingContext::Pop(this);
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x1037u, 0LL);
    }
  }
}
