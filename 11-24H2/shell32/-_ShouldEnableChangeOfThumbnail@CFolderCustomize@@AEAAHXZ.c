/*
 * XREFs of ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x1802C61A4
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C5A80 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderCustomize::_ShouldEnableChangeOfThumbnail(LPCITEMIDLIST *this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 1;
  if ( SHGetPathFromIDListW(this[3], pszPath)
    && (PathIsUNCServerShareW(pszPath) || (unsigned int)PathIsOneOf(pszPath, &off_18063C648, 1LL)) )
  {
    return 0;
  }
  return v1;
}
