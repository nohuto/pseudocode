/*
 * XREFs of ?GetPixelFormatInfo@CAtlasBitmapResource@@WBA@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CAtlasBitmapResource@@UEBA?AUPixelFormatInfo@@XZ
 */

_DWORD *__fastcall CAtlasBitmapResource::GetPixelFormatInfo(__int64 a1, _DWORD *a2)
{
  return CAtlasBitmapResource::GetPixelFormatInfo((__int64 *)(a1 - 16), a2);
}
