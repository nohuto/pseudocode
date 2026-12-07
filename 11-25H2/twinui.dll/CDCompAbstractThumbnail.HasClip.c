/*
 * XREFs of ?HasClip@CDCompAbstractThumbnail@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDCompAbstractThumbnail::HasClip(CDCompAbstractThumbnail *this)
{
  return *((_QWORD *)this + 20) != 0LL;
}
