/*
 * XREFs of ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1803F118C
 * Callers:
 *     ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803F1044 (-_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F0280 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumExplorerCommandOverIContextMenu::_CreateSubCommandsFromHMENU(
        CEnumExplorerCommandOverIContextMenu *this,
        struct IObjectCollection *a2,
        struct IUnknown *a3,
        HMENU a4)
{
  int MenuItemCount; // esi
  int Error; // ebx
  UINT v9; // edi
  const struct _GUID *v10; // r9
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  void *v13[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v14; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v15[526]; // [rsp+92h] [rbp-6Eh] BYREF

  MenuItemCount = GetMenuItemCount(a4);
  if ( MenuItemCount == -1 )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  v14 = 0;
  memset_0(v15, 0, 0x206uLL);
  v9 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      if ( Error < 0 )
        return (unsigned int)Error;
      mii.cbSize = 80;
      mii.fMask = 322;
      memset_0(&mii.fType, 0, 0x48uLL);
      mii.dwTypeData = &v14;
      mii.cch = 260;
      if ( GetMenuItemInfoW(a4, v9, 1024, &mii) )
        break;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_9;
LABEL_13:
      if ( (int)++v9 >= MenuItemCount )
        return (unsigned int)Error;
    }
    Error = 0;
LABEL_9:
    if ( (mii.fType & 0x800) == 0 )
    {
      v13[0] = 0LL;
      Error = CExplorerSubCommandOverIContextMenu_CreateInstance(a3, mii.wID - 1, (char *)&v14, v10, v13);
      if ( Error >= 0 )
        Error = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddObject)(a2, v13[0]);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v13);
    }
    goto LABEL_13;
  }
  return (unsigned int)Error;
}
