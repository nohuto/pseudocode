/*
 * XREFs of ?CreateSolidColorLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCSolidColorLegacyMilBrushProxy@@@Z
 * Callers:
 *     ?AddSolidBrushInstruction@CThumbnailAnimatedVisual@@QEAAJPEAVCRectangleGeometryProxy@@KM@Z
 *     ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetCaptionColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetSolidFill@CRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@N@Z
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCSolidColorLegacyMilBrushProxy@@@CCompositor@@IEAAJPEAPEAVCSolidColorLegacyMilBrushProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateSolidColorLegacyMilBrushProxy(__int64 this, CBaseTransformProxy **a2)
{
  return CCompositor::CreateProxy<CSolidColorLegacyMilBrushProxy>(this, a2);
}
