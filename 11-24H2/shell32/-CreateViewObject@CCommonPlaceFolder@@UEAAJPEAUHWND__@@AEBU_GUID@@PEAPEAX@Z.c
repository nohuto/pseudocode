/*
 * XREFs of ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF990
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     SHCreateShellFolderView @ 0x180156740 (SHCreateShellFolderView.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1801B1570 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF6E4 (-CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CPFDropTarget_CreateInstance @ 0x180402150 (CPFDropTarget_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonPlaceFolder::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, void **a4)
{
  HRESULT v6; // ebx
  const GUID *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, IShellFolder **); // rcx
  const struct _GUID *v9; // rdx
  const GUID *v10; // r10
  __int64 v11; // r11
  const GUID *v13; // r10
  HWND v14; // r11
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( !_(a3, &IID_IShellView) )
  {
    if ( IsEqualGUID(v7, &IID_IDropTarget) )
    {
      return (unsigned int)CPFDropTarget_CreateInstance(this - 40, v11);
    }
    else if ( IsEqualGUID(v10, &IID_INewItemAdvisor) )
    {
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const GUID *, void **))(this - 16))(
                             *(_QWORD *)(this - 16),
                             v13,
                             a4);
    }
    else
    {
      if ( !IsEqualGUID(v13, &IID_IContextMenu) )
        return (unsigned int)v6;
      return (unsigned int)SHELL32_CDefFolderMenu_Create2Ex(
                             *(const ITEMIDLIST **)(this + 112),
                             v14,
                             0,
                             0LL,
                             (IShellFolder *)(this & -(__int64)(this != 40)),
                             (IContextMenuCB *)((this + 32) & -(__int64)(this != 40)),
                             0,
                             0LL,
                             a4);
    }
  }
  v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 16);
  *(_QWORD *)&pcsfv.cbSize = 32LL;
  memset(&pcsfv.pshf, 0, 24);
  v6 = (**v8)(v8, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
  if ( v6 >= 0 )
  {
    v6 = CCommonPlacesViewCB_Create(*(const struct _ITEMIDLIST_ABSOLUTE **)(this + 112), v9, (void **)&pcsfv.psfvcb);
    if ( v6 >= 0 )
    {
      v6 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
    }
    ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
  }
  return (unsigned int)v6;
}
