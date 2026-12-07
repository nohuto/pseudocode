/*
 * XREFs of ?GetPixelFormatInfo@CCachedImageProducer@@WBA@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CCachedImageProducer@@UEBA?AUPixelFormatInfo@@XZ
 */

_DWORD *__fastcall CCachedImageProducer::GetPixelFormatInfo(__int64 a1, _DWORD *a2)
{
  return CCachedImageProducer::GetPixelFormatInfo(a1 - 16, a2);
}
