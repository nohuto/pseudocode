/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        unsigned __int16 *a2,
        int a3,
        int a4,
        const char *pszSrc,
        unsigned int a6,
        const char *a7,
        unsigned int a8)
{
  WCHAR *v8; // rbx
  WCHAR *v13; // rsi
  WCHAR pwszDst[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR v16[264]; // [rsp+250h] [rbp-258h] BYREF

  v8 = 0LL;
  v13 = 0LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v13 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v16, 260);
    v8 = v16;
  }
  return CCopyHook::CopyCallback((CCopyHook *)((char *)this - 8), a2, a3, a4, v13, a6, v8, a8);
}
