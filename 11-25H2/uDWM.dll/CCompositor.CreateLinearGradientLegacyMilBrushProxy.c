/*
 * XREFs of ?CreateLinearGradientLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCLinearGradientLegacyMilBrushProxy@@@Z
 * Callers:
 *     ?SetLinearGradientFill@CRectangleInstruction@@QEAAJ_NAEBU_D3DCOLORVALUE@@1N@Z
 * Callees:
 *     ??$CreateProxy@VCLinearGradientLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCLinearGradientLegacyMilBrushProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateLinearGradientLegacyMilBrushProxy(__int64 this, CBaseTransformProxy **a2)
{
  return CCompositor::CreateProxy<CLinearGradientLegacyMilBrushProxy>(this, a2);
}
