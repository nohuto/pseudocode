/*
 * XREFs of ?GetPixelFormatInfo@CCachedImageProducer@@WBA@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CCachedImageProducer@@UEBA?AUPixelFormatInfo@@XZ
 */

__int64 __fastcall CCachedImageProducer::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  return CCachedImageProducer::GetPixelFormatInfo(a1 - 16, a2);
}
