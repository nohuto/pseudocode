/*
 * XREFs of ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025C1DC
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180255DE0 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x180043614 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800732FC (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_ReparsePidl(CCDBurn *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx
  int RelativeNameAndParseBindCtxFromFolder; // ebx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp-20h] BYREF
  struct IBindCtx *v9; // [rsp+58h] [rbp-18h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 82);
  ppv = 0LL;
  ppidlLast = 0LL;
  RelativeNameAndParseBindCtxFromFolder = SHBindToParent(
                                            v2,
                                            &GUID_000214e6_0000_0000_c000_000000000046,
                                            &ppv,
                                            &ppidlLast);
  if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
  {
    pv = 0LL;
    v9 = 0LL;
    RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(
                                              (struct IShellFolder *)ppv,
                                              ppidlLast,
                                              (unsigned __int16 **)&pv,
                                              &v9);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      pidl = 0LL;
      RelativeNameAndParseBindCtxFromFolder = (*(__int64 (__fastcall **)(void *, _QWORD, struct IBindCtx *, LPVOID, _QWORD, LPITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                                                ppv,
                                                0LL,
                                                v9,
                                                pv,
                                                0LL,
                                                &pidl,
                                                0LL);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        RelativeNameAndParseBindCtxFromFolder = SHFullIDListFromFolderAndRelativeItem(
                                                  (IUnknown *)ppv,
                                                  (const struct _ITEMIDLIST_RELATIVE *)pidl,
                                                  a2);
        ILFree(pidl);
      }
      CoTaskMemFree(pv);
      ((void (__fastcall *)(struct IBindCtx *))v9->lpVtbl->Release)(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)RelativeNameAndParseBindCtxFromFolder;
}
