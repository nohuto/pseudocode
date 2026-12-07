/*
 * XREFs of ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

LPCITEMIDLIST *__fastcall CPinList::FindPidl(HDSA *this, const ITEMIDLIST *a2, int *a3)
{
  LPCITEMIDLIST *v3; // rdi
  int v8; // ebx
  LPCITEMIDLIST *ItemPtr; // r14
  WCHAR v10[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-248h] BYREF

  v3 = 0LL;
  if ( *this )
  {
    v8 = *(_DWORD *)*this;
    while ( --v8 >= 0 )
    {
      ItemPtr = (LPCITEMIDLIST *)DSA_GetItemPtr(*this, v8);
      if ( ILIsEqual(*ItemPtr, a2)
        || SHGetPathFromIDListW(*ItemPtr, pszPath)
        && SHGetPathFromIDListW(a2, v10)
        && (unsigned int)PathComparePaths((__int64)pszPath, (__int64)v10) == 2 )
      {
        if ( a3 )
        {
          *a3 = v8;
        }
        v3 = ItemPtr;
      }
    }
  }
  return v3;
}
