/*
 * XREFs of ??0CTouchVisual@@IEAA@_K@Z
 * Callers:
 *     ??0CContactStationaryVisual@@IEAA@_K@Z
 *     ??0CDirectTouchVisual@@IEAA@_K@Z
 *     ??0CFlickVisual@@IEAA@_K@Z
 *     ??0CIndirectTouchVisual@@IEAA@_K@Z
 *     ??0CPenBarrelKeyVisual@@IEAA@_K@Z
 *     ??0CPenPressHoldVisual@@IEAA@_K@Z
 *     ??0CPressTapVisual@@IEAA@_K@Z
 *     ??0CTetherVisual@@IEAA@_K@Z
 *     ??0CTouchDragVisual@@IEAA@_K@Z
 *     ??0CTouchPressHoldVisual@@IEAA@_K@Z
 * Callees:
 *     ??0CRenderDataVisual@@IEAA@XZ
 */

CTouchVisual *__fastcall CTouchVisual::CTouchVisual(CTouchVisual *this, __int64 a2)
{
  CTouchVisual *result; // rax

  CRenderDataVisual::CRenderDataVisual(this);
  *((_QWORD *)this + 31) = a2;
  *(_QWORD *)this = &CTouchVisual::`vftable';
  result = this;
  *((_BYTE *)this + 240) = 0;
  return result;
}
