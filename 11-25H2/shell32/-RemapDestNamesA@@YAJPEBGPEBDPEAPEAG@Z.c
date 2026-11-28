/*
 * XREFs of ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z @ 0x18046ED20
 * Callers:
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x18046FFD8 (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1800A4DA0 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RemapDestNamesA(PCWSTR pszPathIn, PCSTR pszSrc, unsigned __int16 **a3)
{
  PCSTR v4; // rsi
  int v6; // edi
  void *v7; // rbx
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-468h] BYREF
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-248h] BYREF

  v4 = pszSrc;
  v6 = 1;
  v7 = 0LL;
  *a3 = 0LL;
  if ( pszSrc )
  {
    v10[0] = 0LL;
    v10[1] = 0LL;
    do
    {
      if ( !*v4 )
        break;
      if ( SHAnsiToUnicode(v4, pwszDst, 260) )
      {
        v6 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pwszDst);
        if ( v6 >= 0 )
          v6 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)v10, pszPathOut);
      }
      else
      {
        v6 = -2147024773;
      }
      v8 = -1LL;
      do
        ++v8;
      while ( v4[v8] );
      v4 += v8 + 1;
    }
    while ( v6 >= 0 );
    if ( v6 )
      v7 = (void *)v10[0];
    else
      *a3 = (unsigned __int16 *)v10[0];
    CoTaskMemFree(v7);
  }
  return (unsigned int)v6;
}
