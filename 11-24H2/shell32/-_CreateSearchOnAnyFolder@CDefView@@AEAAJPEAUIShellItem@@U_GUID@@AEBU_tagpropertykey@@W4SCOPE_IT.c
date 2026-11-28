/*
 * XREFs of ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802ED590
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EB414 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802ED14C (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802ED8E0 (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F0D38 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     FindIDListbyFilterFlags @ 0x18013C2C0 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     CreateSearchOnAnyFolder @ 0x18052F694 (CreateSearchOnAnyFolder.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateSearchOnAnyFolder(
        __int64 a1,
        IUnknown *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  HRESULT SearchOnAnyFolder; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+28h] [rbp-70h]
  LPITEMIDLIST ppidl[2]; // [rsp+40h] [rbp-58h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-48h] BYREF

  *a6 = 0LL;
  ppidl[0] = 0LL;
  SearchOnAnyFolder = SHGetIDListFromObject(a2, ppidl);
  if ( SearchOnAnyFolder >= 0 )
  {
    *(_OWORD *)punk = *a3;
    SearchOnAnyFolder = CreateSearchOnAnyFolder(
                          (struct _ITEMIDLIST_ABSOLUTE *)ppidl[0],
                          (struct _GUID *)punk,
                          g_hinst,
                          v11,
                          a6);
    if ( SearchOnAnyFolder >= 0 )
    {
      punk[0] = 0LL;
      if ( (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 816), v9, 0LL, punk) >= 0 )
        IUnknown_Set((IUnknown **)(a1 + 1224), punk[0]);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)punk);
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)ppidl);
  return (unsigned int)SearchOnAnyFolder;
}
