/*
 * XREFs of ?CreateColorTransformResourceProxy@CCompositor@@QEAAJPEAPEAVCColorTransformResourceProxy@@@Z
 * Callers:
 *     ?OnSetColorEffect@CMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 *     ?SetColorTransform@CVisual@@QEAAJAEBUMilColorTransform@@@Z
 * Callees:
 *     ??$CreateProxy@VCColorTransformResourceProxy@@@CCompositor@@IEAAJPEAPEAVCColorTransformResourceProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateColorTransformResourceProxy(__int64 this, CResourceProxy **a2)
{
  return CCompositor::CreateProxy<CColorTransformResourceProxy>(this, a2);
}
