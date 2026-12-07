/*
 * XREFs of ?IsOpaque@CVisualBitmap@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CVisualBitmap@@UEBA?AUPixelFormatInfo@@XZ
 *     __security_check_cookie
 */

bool __fastcall CVisualBitmap::IsOpaque(CVisualBitmap *this)
{
  _DWORD v2[4]; // [rsp+20h] [rbp-28h] BYREF

  return CVisualBitmap::GetPixelFormatInfo((__int64)this, v2)[1] == 3;
}
