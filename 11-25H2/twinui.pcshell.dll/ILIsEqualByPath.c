/*
 * XREFs of ILIsEqualByPath
 * Callers:
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEFBU_ITEMIDLIST@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     SHGetPathFromIDListW_0
 */

__int64 __fastcall ILIsEqualByPath(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  WCHAR v5[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = 0;
  if ( SHGetPathFromIDListW_0(a1, pszPath) && SHGetPathFromIDListW_0(a2, v5) )
  {
    LOBYTE(v3) = (unsigned int)PathComparePaths((__int64)pszPath, (__int64)v5) == 2;
  }
  return v3;
}
