/*
 * XREFs of ??0CContainerVisual@@IEAA@XZ
 * Callers:
 *     ??0CAtlasedRectsVisual@@IEAA@XZ
 *     ??0CDesktopThumbnailBase@@IEAA@XZ
 *     ??0CRenderDataVisual@@IEAA@XZ
 *     ??0CTopLevelWindow@@AEAA@PEAVCWindowData@@_N@Z
 *     ??0CWindowBorder@@IEAA@XZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CProjectionBorderVisualShim@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 *     ??0VisualCollection@@QEAA@XZ
 */

CContainerVisual *__fastcall CContainerVisual::CContainerVisual(CContainerVisual *this)
{
  _QWORD *v1; // r11
  CContainerVisual *v2; // r11
  CContainerVisual *result; // rax
  CContainerVisual **v4; // r10

  CVisual::CVisual(this);
  *v1 = &CContainerVisual::`vftable';
  VisualCollection::VisualCollection((VisualCollection *)(v1 + 18));
  *((_QWORD *)v2 + 24) = 0LL;
  result = v2;
  *v4 = v2;
  return result;
}
