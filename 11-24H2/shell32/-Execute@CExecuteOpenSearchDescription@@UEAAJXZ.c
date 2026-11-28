/*
 * XREFs of ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180514550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1801685FC (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D8D94 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801E81A4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18024AEB4 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x18030FCA0 (SHOpenOrGetWebBrowserApp.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x1803E65D4 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18051485C (-IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180514984 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180514BA8 (-_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@P.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180514E38 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x180515158 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CExecuteOpenSearchDescription::Execute(CExecuteOpenSearchDescription *this)
{
  const struct _GUID *v2; // r8
  unsigned int v3; // r15d
  int SelectedItem; // ebx
  unsigned int v5; // edi
  CExecuteOpenSearchDescription *v6; // rcx
  const struct _GUID *v7; // r8
  CExecuteOpenSearchDescription *v8; // rcx
  unsigned __int16 *v9; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v12; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v13; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v15; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v16; // [rsp+58h] [rbp-28h] BYREF
  struct ILocationDescription *v17; // [rsp+60h] [rbp-20h] BYREF
  struct IShellItem *v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 *v19; // [rsp+70h] [rbp-10h] BYREF

  IUnknown_GetParentWindow(*((struct IUnknown **)this - 1), (HWND *)this + 12);
  v3 = CExecuteCommandBase::_SelectionCount((CExecuteOpenSearchDescription *)((char *)this - 16));
  SelectedItem = -2147467259;
  v5 = 0;
  if ( !v3 )
  {
LABEL_35:
    CExecuteOpenSearchDescription::_ShowErrorDialog((CExecuteOpenSearchDescription *)((char *)this - 16), SelectedItem);
    return 1;
  }
  do
  {
    v18 = 0LL;
    SelectedItem = CExecuteCommandBase::_GetSelectedItem(
                     (CExecuteOpenSearchDescription *)((char *)this - 16),
                     v5,
                     v2,
                     (void **)&v18);
    if ( SelectedItem < 0 )
      goto LABEL_31;
    v17 = 0LL;
    SelectedItem = CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(v6, v18, v7, (void **)&v17);
    if ( SelectedItem >= 0 )
    {
      v19 = 0LL;
      SelectedItem = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 **))(*(_QWORD *)v17
                                                                                                  + 192LL))(
                       v17,
                       &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &v19);
      if ( SelectedItem < 0 )
      {
LABEL_29:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
        goto LABEL_30;
      }
      v13 = 0LL;
      if ( (int)INamedPropertyStore_GetString(v19, (__int64)L"OpenSearchShortName", &v13) < 0 || (v9 = v13, !*v13) )
      {
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v13);
        SelectedItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))v18->lpVtbl->GetDisplayName)(
                         v18,
                         2147684353LL,
                         &v13);
        if ( SelectedItem < 0 )
        {
LABEL_28:
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v13);
          goto LABEL_29;
        }
        v9 = v13;
      }
      LODWORD(v12) = 0;
      punk = 0LL;
      SelectedItem = CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
                       v8,
                       v17,
                       v9,
                       (int *)&v12,
                       (struct IShellItem **)&punk);
      if ( SelectedItem >= 0 )
      {
        v16 = 0LL;
        if ( (_DWORD)v12
          || (SelectedItem = CExecuteOpenSearchDescription::_CreateFavorite(
                               (CExecuteOpenSearchDescription *)((char *)this - 16),
                               (struct IShellItem *)punk,
                               &v16),
              WinSqmIncrementDWORD(0LL, 5061LL, 1LL),
              SelectedItem >= 0) )
        {
          if ( !v5 )
          {
            v15 = 0LL;
            if ( (int)IUnknown_QueryShellBrowser(
                        *((struct IUnknown **)this - 1),
                        &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                        (void **)&v15) < 0 )
              goto LABEL_17;
            if ( v16 )
              IUnknown_SetNavPaneSelection(v15, v16);
            SelectedItem = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown *, __int64))v15->lpVtbl[1].QueryInterface)(
                             v15,
                             punk,
                             1LL);
            if ( SelectedItem < 0 )
            {
LABEL_17:
              v12 = 0LL;
              ppidl = 0LL;
              SelectedItem = SHGetIDListFromObject(punk, &ppidl);
              if ( SelectedItem >= 0 )
              {
                SelectedItem = SHOpenOrGetWebBrowserApp(1u, ppidl, &v12);
                ILFree(ppidl);
              }
              if ( SelectedItem >= 0 )
              {
                ppidl = 0LL;
                if ( ((int (__fastcall *)(struct IUnknown *, LPITEMIDLIST *))v12->lpVtbl[12].AddRef)(v12, &ppidl) >= 0 )
                  SetForegroundWindow((HWND)ppidl);
                if ( v16 )
                  IUnknown_SetNavPaneSelection(v12, v16);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
      goto LABEL_28;
    }
LABEL_30:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
LABEL_31:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    ++v5;
  }
  while ( v5 < v3 );
  if ( SelectedItem < 0 && SelectedItem != -2147023673 && SelectedItem != -2144927744 )
    goto LABEL_35;
  return (unsigned int)SelectedItem;
}
