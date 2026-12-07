/*
 * XREFs of ??0CGlobalTimeTrackVisual@@IEAA@XZ
 * Callers:
 *     ?Create@CGlobalTimeTrackVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataVisual@@IEAA@XZ
 */

CGlobalTimeTrackVisual *__fastcall CGlobalTimeTrackVisual::CGlobalTimeTrackVisual(CGlobalTimeTrackVisual *this)
{
  CGlobalTimeTrackVisual *result; // rax

  CRenderDataVisual::CRenderDataVisual(this);
  *(_QWORD *)this = &CGlobalTimeTrackVisual::`vftable';
  result = this;
  *((_QWORD *)this + 30) = 0LL;
  return result;
}
