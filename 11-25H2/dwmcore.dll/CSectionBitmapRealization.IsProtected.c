/*
 * XREFs of ?IsProtected@CSectionBitmapRealization@@WPI@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtected@CWICBitmapRealization@@UEBA_NXZ
 */

bool __fastcall CSectionBitmapRealization::IsProtected(__int64 a1)
{
  return CWICBitmapRealization::IsProtected((CWICBitmapRealization *)(a1 - 248));
}
