/*
 * XREFs of ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 * Callers:
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?PreRestoreState@CLinearInterpolationLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 *     ?RenderLayer@CColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderLayer@CValueColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderWorker@CComposeTop@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBVCShape@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     gsl::final_action__lambda_a963e2fac1282037e8b8d37b07854811___::_final_action__lambda_a963e2fac1282037e8b8d37b07854811___
 *     gsl::final_action__lambda_f5980df7b8a7e043f4787e76bfd73b62___::_final_action__lambda_f5980df7b8a7e043f4787e76bfd73b62___
 * Callees:
 *     <none>
 */

void __fastcall CDrawingContext::PopRenderOptionsInternal(CDrawingContext *this, char a2)
{
  __m128i v2; // xmm1
  int v3; // eax
  int v4; // eax
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // [rsp+10h] [rbp-18h]

  v2 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    v3 = *((_DWORD *)this + 68);
    if ( v3 )
    {
      *((_DWORD *)this + 68) = v3 - 1;
    }
  }
  v4 = *((_DWORD *)this + 182);
  if ( v4 )
  {
    v5 = v4 - 1;
    *((_DWORD *)this + 182) = v5;
    v6 = 3LL * v5;
    v7 = *((_QWORD *)this + 90);
    v2 = *(__m128i *)(v7 + 8 * v6);
    v8 = *(_QWORD *)(v7 + 8 * v6 + 16);
  }
  *((_DWORD *)this + 60) = _mm_cvtsi128_si32(v2);
  *((_DWORD *)this + 63) = v8;
  *((_DWORD *)this + 61) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 4));
  *((_DWORD *)this + 62) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 12));
  *((_DWORD *)this + 64) = HIDWORD(v8);
}
