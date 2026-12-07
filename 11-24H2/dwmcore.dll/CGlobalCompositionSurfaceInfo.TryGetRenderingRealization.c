/*
 * XREFs of ?TryGetRenderingRealization@CGlobalCompositionSurfaceInfo@@UEBAPEAVIBitmapRealization@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IBitmapRealization *__fastcall CGlobalCompositionSurfaceInfo::TryGetRenderingRealization(
        CGlobalCompositionSurfaceInfo *this)
{
  return (struct IBitmapRealization *)((*((_QWORD *)this + 30) + 8LL) & -(__int64)(*((_QWORD *)this + 30) != 0LL));
}
