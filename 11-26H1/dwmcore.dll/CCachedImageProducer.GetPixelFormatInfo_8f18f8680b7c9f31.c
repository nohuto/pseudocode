/*
 * XREFs of ?GetPixelFormatInfo@CCachedImageProducer@@UEBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     ?GetPixelFormatInfo@CCachedImageProducer@@WBA@EBA?AUPixelFormatInfo@@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedImageProducer::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 87;
  result = a2;
  *(_QWORD *)(a2 + 4) = 1LL;
  return result;
}
