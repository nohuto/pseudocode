/*
 * XREFs of ?GetPixelFormatInfo@CCachedVisualImage@@W7EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CCachedVisualImage@@UEBA?AUPixelFormatInfo@@XZ
 */

_DWORD *__fastcall CCachedVisualImage::GetPixelFormatInfo(__int64 a1, _DWORD *a2)
{
  return CCachedVisualImage::GetPixelFormatInfo((_DWORD *)(a1 - 8), a2);
}
