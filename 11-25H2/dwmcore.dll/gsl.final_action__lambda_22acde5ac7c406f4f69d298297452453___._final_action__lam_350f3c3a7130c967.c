/*
 * XREFs of gsl::final_action__lambda_22acde5ac7c406f4f69d298297452453___::_final_action__lambda_22acde5ac7c406f4f69d298297452453___
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ?Pop@CBaseClipStack@@QEAAXXZ
 */

void __fastcall gsl::final_action__lambda_22acde5ac7c406f4f69d298297452453___::_final_action__lambda_22acde5ac7c406f4f69d298297452453___(
        _BYTE *a1)
{
  __int64 v1; // rdx

  if ( a1[8] )
  {
    CBaseClipStack::Pop((CBaseClipStack *)(*(_QWORD *)a1 + 3112LL));
    --*(_QWORD *)(*(_QWORD *)(v1 + 752) - 184LL);
    *(_BYTE *)(v1 + 8065) = 1;
  }
}
