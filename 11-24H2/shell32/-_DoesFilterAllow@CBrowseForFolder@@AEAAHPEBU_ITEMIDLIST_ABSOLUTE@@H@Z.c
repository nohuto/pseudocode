/*
 * XREFs of ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802D03D8
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1802D16C8 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802D2150 (-_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowseForFolder::_DoesFilterAllow(CBrowseForFolder *this, LPCITEMIDLIST pidl, int a3)
{
  unsigned int v5; // ebx
  HRESULT ShouldShow; // edi
  DWORD v7; // edi
  unsigned int DriveNumberW; // eax
  void *ppv; // [rsp+30h] [rbp-248h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 0;
  ppv = 0LL;
  ppidlLast = 0LL;
  ShouldShow = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( ShouldShow >= 0 )
  {
    ShouldShow = DisplayNameOfW((__int64)ppv, ppidlLast, 0x8000u, pszPath, 0x104u);
    if ( ShouldShow >= 0 )
    {
      v7 = SHRestricted(REST_NOVIEWONDRIVE);
      if ( v7
        && (DriveNumberW = PathGetDriveNumberW(pszPath), DriveNumberW != -1)
        && _bittest((const int *)&v7, DriveNumberW) )
      {
        ShouldShow = -2147467259;
      }
      else
      {
        ShouldShow = CBrowseForFolder::_ShouldShow(
                       this,
                       (struct IShellFolder *)ppv,
                       0LL,
                       (const struct _ITEMID_CHILD *)ppidlLast,
                       a3);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  LOBYTE(v5) = ShouldShow == 0;
  return v5;
}
