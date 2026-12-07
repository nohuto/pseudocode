/*
 * XREFs of ?TryGetBitmapRealization@CGdiSpriteBitmap@@UEAAPEAVIBitmapRealization@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 */

struct IBitmapRealization *__fastcall CGdiSpriteBitmap::TryGetBitmapRealization(CGdiSpriteBitmap *this)
{
  if ( CGdiSpriteBitmap::EnsureBitmapRealization((CGdiSpriteBitmap *)((char *)this - 120)) )
  {
    return (struct IBitmapRealization *)*((_QWORD *)this + 41);
  }
  else
  {
    return 0LL;
  }
}
