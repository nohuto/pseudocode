/*
 * XREFs of ?TryGetBitmapRealization@CGlobalCompositionSurfaceInfo@@UEBAPEAVIBitmapRealization@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IBitmapRealization *__fastcall CGlobalCompositionSurfaceInfo::TryGetBitmapRealization(
        CGlobalCompositionSurfaceInfo *this)
{
  return (struct IBitmapRealization *)((*((_QWORD *)this + 17) + 8LL) & -(__int64)(*((_QWORD *)this + 17) != 0LL));
}
