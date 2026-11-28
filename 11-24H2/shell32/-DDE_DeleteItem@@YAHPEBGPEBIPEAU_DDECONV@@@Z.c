/*
 * XREFs of ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CB120
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x1804CD5E4 (-_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z.c)
 */

__int64 __fastcall DDE_DeleteItem(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // ebx
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-248h] BYREF

  v3 = 0;
  if ( *a2 == 1 )
  {
    _CheckForCurrentGroup(a3);
    *((_DWORD *)a3 + 8) = 1;
    PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)a3 + 24, &a1[a2[1]]);
    if ( (int)StringCchCatW(pszPathOut, 260LL, (char *)L".lnk") >= 0 )
      v3 = Win32DeleteFile(pszPathOut);
    PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)a3 + 24, &a1[a2[1]]);
    if ( (int)StringCchCatW(pszPathOut, 260LL, (char *)L".pif") >= 0 )
      v3 |= DeleteFileW(pszPathOut);
  }
  return v3;
}
