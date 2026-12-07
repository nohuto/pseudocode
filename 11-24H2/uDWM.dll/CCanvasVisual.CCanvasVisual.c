/*
 * XREFs of ??0CCanvasVisual@@IEAA@XZ
 * Callers:
 *     ??0CAccent@@IEAA@XZ
 *     ??0CLegacyNonClientBackground@@AEAA@PEAVCWindowData@@@Z
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataVisual@@IEAA@XZ
 */

CCanvasVisual *__fastcall CCanvasVisual::CCanvasVisual(CCanvasVisual *this)
{
  CRenderDataVisual::CRenderDataVisual(this);
  *(_QWORD *)this = &CCanvasVisual::`vftable';
  return this;
}
