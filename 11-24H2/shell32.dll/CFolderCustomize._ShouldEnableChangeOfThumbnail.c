/*
 * XREFs of ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CFolderCustomize::_ShouldEnableChangeOfThumbnail(LPCITEMIDLIST *this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 1;
  if ( SHGetPathFromIDListW(this[3], pszPath)
    && (PathIsUNCServerShareW(pszPath) || (unsigned int)PathIsOneOf((__int64)pszPath, (__int64)&off_18063C648, 1LL)) )
  {
    return 0;
  }
  return v1;
}
