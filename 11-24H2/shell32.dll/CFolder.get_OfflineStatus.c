/*
 * XREFs of ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFolder::get_OfflineStatus(CFolder *this, int *a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  unsigned int *v5; // r9
  WCHAR RemoteName[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return 2147942405LL;
  }
  *a2 = -1;
  result = GetItemPath(*((LPCITEMIDLIST *)this + 16), (char *)RemoteName);
  if ( (int)result >= 0 )
  {
    return GetOfflineStatus(RemoteName, a2, v4, v5);
  }
  return result;
}
