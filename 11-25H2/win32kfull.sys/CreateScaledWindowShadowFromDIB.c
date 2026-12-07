/*
 * XREFs of ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callees:
 *     GreCreateCompatibleBitmapEx
 *     NtGdiStretchBlt
 */

__int64 __fastcall CreateScaledWindowShadowFromDIB(struct tagWND *a1, __int64 a2, int a3)
{
  Gre::Base *DCEx; // rax
  HWND v7; // rbx
  __int64 v8; // rcx
  __m128i v9; // xmm1
  unsigned int v10; // r12d
  int v11; // r13d
  __int64 CompatibleBitmap; // rsi
  HDC v13; // rdx
  __int64 CompatibleDC; // rax
  __int64 v15; // rbp
  __int64 v16; // rdi
  int v17; // ebx

  DCEx = (Gre::Base *)_GetDCEx((HWND)a1, 0LL, 3u);
  v7 = (HWND)DCEx;
  if ( !DCEx )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)a1 + 5);
  v9 = *(__m128i *)(v8 + 88);
  v10 = *(_QWORD *)(v8 + 96) - v9.m128i_i32[0] + 5;
  v11 = _mm_cvtsi128_si32(_mm_srli_si128(v9, 12)) - v9.m128i_i32[1] + 5;
  CompatibleBitmap = GreCreateCompatibleBitmapEx(DCEx, v10, v11, 0, 0LL, 0LL);
  _ReleaseDC(v7, v13);
  if ( !CompatibleBitmap )
  {
    return 0LL;
  }
  CompatibleDC = GreCreateCompatibleDC(a2);
  v15 = CompatibleDC;
  if ( !CompatibleDC
    || (v16 = GreSelectBitmap(CompatibleDC, CompatibleBitmap),
        v17 = NtGdiStretchBlt(v15, 0, 0, v10, v11, a2, 0, 0, a3 * v10, a3 * v11, 0xCC0020u, 0),
        GreSelectBitmap(v15, v16),
        GreDeleteDC(v15),
        !v17) )
  {
    GreDeleteObject(CompatibleBitmap);
    return 0LL;
  }
  return CompatibleBitmap;
}
