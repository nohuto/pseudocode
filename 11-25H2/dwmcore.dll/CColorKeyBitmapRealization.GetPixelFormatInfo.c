/*
 * XREFs of ?GetPixelFormatInfo@CColorKeyBitmapRealization@@UEBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormatInfo@CColorKeyBitmap@@UEBA?AUPixelFormatInfo@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_DWORD *__fastcall CColorKeyBitmapRealization::GetPixelFormatInfo(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rcx
  void (*v4)(void); // rax

  v2 = *(_QWORD *)(a1 + 16);
  v4 = *(void (**)(void))(*(_QWORD *)v2 + 24LL);
  if ( (char *)v4 == (char *)CColorKeyBitmap::GetPixelFormatInfo )
  {
    CColorKeyBitmap::GetPixelFormatInfo(v2, a2);
  }
  else
  {
    v4();
  }
  return a2;
}
