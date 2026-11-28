/*
 * XREFs of SHEmptyRecycleBinA @ 0x18030BB10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     SHEmptyRecycleBinW @ 0x18030BBB0 (SHEmptyRecycleBinW.c)
 */

HRESULT __stdcall SHEmptyRecycleBinA(HWND hwnd, LPCSTR pszRootPath, DWORD dwFlags)
{
  WCHAR pwszDst; // [rsp+20h] [rbp-238h] BYREF
  _BYTE v8[526]; // [rsp+22h] [rbp-236h] BYREF

  pwszDst = 0;
  memset_0(v8, 0, 0x206uLL);
  if ( pszRootPath )
    SHAnsiToUnicode(pszRootPath, &pwszDst, 260);
  return SHEmptyRecycleBinW(hwnd, &pwszDst, dwFlags);
}
