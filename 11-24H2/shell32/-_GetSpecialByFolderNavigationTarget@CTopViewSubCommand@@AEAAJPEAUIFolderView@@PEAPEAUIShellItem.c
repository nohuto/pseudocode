/*
 * XREFs of ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x180312D50
 * Callers:
 *     ?Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180311570 (-Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     GetRootLibraryFromItem @ 0x180081FEC (GetRootLibraryFromItem.c)
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x180082308 (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTopViewSubCommand::_GetSpecialByFolderNavigationTarget(
        CTopViewSubCommand *this,
        IUnknown *a2,
        struct IShellItem **a3)
{
  int RootLibraryFromItem; // ebx
  IUnknown *v6; // [rsp+30h] [rbp-9h] BYREF
  void *ppv; // [rsp+38h] [rbp-1h] BYREF
  __int64 v8; // [rsp+40h] [rbp+7h] BYREF
  __int64 v9; // [rsp+48h] [rbp+Fh] BYREF
  __int128 v10; // [rsp+50h] [rbp+17h] BYREF
  _OWORD v11[2]; // [rsp+60h] [rbp+27h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  RootLibraryFromItem = SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( RootLibraryFromItem >= 0 )
  {
    if ( (unsigned int)IsFilteredSet((IUnknown *)ppv) )
    {
      v6 = 0LL;
      RootLibraryFromItem = GetRootLibraryFromItem((IUnknown *)ppv, &v6);
      if ( RootLibraryFromItem >= 0 )
      {
        v9 = 0LL;
        RootLibraryFromItem = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))v6->lpVtbl[1].QueryInterface)(
                                v6,
                                0LL,
                                &BHID_SFViewObject,
                                &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
                                &v9);
        if ( RootLibraryFromItem >= 0 )
        {
          v8 = 0LL;
          RootLibraryFromItem = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))v6->lpVtbl[1].QueryInterface)(
                                  v6,
                                  0LL,
                                  &BHID_SFObject,
                                  &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                                  &v8);
          if ( RootLibraryFromItem >= 0 )
          {
            v10 = 0LL;
            RootLibraryFromItem = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 24LL))(v8, &v10);
            if ( RootLibraryFromItem >= 0 )
            {
              v11[0] = v10;
              v11[1] = TOPVIEWID_ByFolder;
              RootLibraryFromItem = (*(__int64 (__fastcall **)(__int64, _OWORD *, struct IShellItem **))(*(_QWORD *)v9 + 40LL))(
                                      v9,
                                      v11,
                                      a3);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
      }
    }
    else
    {
      RootLibraryFromItem = -2147467259;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)RootLibraryFromItem;
}
