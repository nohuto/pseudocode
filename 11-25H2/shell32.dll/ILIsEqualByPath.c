/*
 * XREFs of ILIsEqualByPath
 * Callers:
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ILIsEqualByPath(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  WCHAR v5[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = 0;
  if ( SHGetPathFromIDListW(a1, pszPath) && SHGetPathFromIDListW(a2, v5) )
  {
    LOBYTE(v3) = (unsigned int)PathComparePaths((__int64)pszPath, (__int64)v5) == 2;
  }
  return v3;
}
