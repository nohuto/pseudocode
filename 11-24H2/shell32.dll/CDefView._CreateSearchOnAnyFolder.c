/*
 * XREFs of ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     CreateSearchOnAnyFolder
 *     FindIDListbyFilterFlags
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateSearchOnAnyFolder(
        __int64 a1,
        IUnknown *a2,
        _OWORD *a3,
        __int64 a4,
        unsigned int a5,
        ITEMIDLIST **a6)
{
  int SearchOnAnyFolder; // ebx
  __int64 v10; // rdx
  int v12; // [rsp+28h] [rbp-70h]
  LPITEMIDLIST ppidl[2]; // [rsp+40h] [rbp-58h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-48h] BYREF

  *a6 = 0LL;
  ppidl[0] = 0LL;
  SearchOnAnyFolder = SHGetIDListFromObject(a2, ppidl);
  if ( SearchOnAnyFolder >= 0 )
  {
    *(_OWORD *)punk = *a3;
    SearchOnAnyFolder = CreateSearchOnAnyFolder(ppidl[0], (struct _GUID *)punk, a4, a5, g_hinst, v12, a6);
    if ( SearchOnAnyFolder >= 0 )
    {
      punk[0] = 0LL;
      if ( (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 816), v10, 0LL, punk) >= 0 )
      {
        IUnknown_Set((IUnknown **)(a1 + 1224), punk[0]);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)punk);
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)ppidl);
  return (unsigned int)SearchOnAnyFolder;
}
