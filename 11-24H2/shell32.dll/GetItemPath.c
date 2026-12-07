/*
 * XREFs of ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z
 * Callees:
 *     ?_VerifyUNC@@YAHPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetItemPath(LPCITEMIDLIST pidl, char *lpRemoteName)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = -2147467259;
  if ( SHGetPathFromIDListW(pidl, pszPath) )
  {
    v4 = StringCchCopyW(lpRemoteName, 260LL, (char *)pszPath);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)_VerifyUNC((LPWSTR)lpRemoteName) )
      {
        return 0;
      }
      else
      {
        ppv = 0LL;
        if ( SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          v6 = 0LL;
          if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                 ppv,
                 &GUID_000214f9_0000_0000_c000_000000000046,
                 &v6) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, char *, __int64, _QWORD, _DWORD))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   lpRemoteName,
                   260LL,
                   0LL,
                   0) >= 0
              && (unsigned int)_VerifyUNC((LPWSTR)lpRemoteName) )
            {
              v4 = 0;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v4;
}
