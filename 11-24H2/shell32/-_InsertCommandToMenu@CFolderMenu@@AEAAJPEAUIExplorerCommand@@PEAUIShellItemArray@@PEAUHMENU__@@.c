/*
 * XREFs of ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180449088
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x1804487E4 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x180448B40 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E344 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180059CE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800E65F0 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1801064B8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803AE424 (-CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExp.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x18044859C (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x180448B40 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 *     ?s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z @ 0x180449A30 (-s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFolderMenu::_InsertCommandToMenu(
        __int64 a1,
        IUnknown *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        _DWORD *a8,
        int *a9,
        int a10,
        unsigned int *a11)
{
  int Service; // edi
  int v15; // edx
  UINT fState; // esi
  IUnknown *v17; // r15
  int v18; // eax
  char v19; // cl
  struct IExplorerCommand *v20; // rsi
  UINT MenuItemCount; // eax
  BOOL v22; // eax
  struct IExplorerCommandVtbl *lpVtbl; // rax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, HKEY *, void **); // rsi
  void **v26; // rdi
  HKEY *v27; // rax
  struct _GUID *v29; // [rsp+38h] [rbp-B9h]
  UINT item; // [rsp+50h] [rbp-A1h] BYREF
  IUnknown *v31; // [rsp+58h] [rbp-99h]
  struct IShellItemArray *v32; // [rsp+60h] [rbp-91h]
  unsigned int *v33; // [rsp+68h] [rbp-89h]
  MENUITEMINFOW mi; // [rsp+70h] [rbp-81h] BYREF
  IUnknown *punk; // [rsp+C0h] [rbp-31h] BYREF
  HMENU hMenu; // [rsp+C8h] [rbp-29h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-21h] BYREF
  int v38; // [rsp+D8h] [rbp-19h] BYREF
  void *v39; // [rsp+E0h] [rbp-11h] BYREF

  hMenu = a4;
  v32 = a3;
  v31 = a2;
  v33 = a11;
  IUnknown_SetSite(a2, *(IUnknown **)(a1 + 8));
  IUnknown_SetSelection(a2, a3);
  punk = 0LL;
  Service = CFolderMenu::_AllocFolderMenuItemData((void *)a1, (__int64)a2, (__int64)a3, a10, (LPWSTR *)&punk);
  if ( Service >= 0 )
  {
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    mi.fMask = 355;
    mi.fType = 0;
    v15 = *a9;
    fState = 3;
    mi.fState = (*a9 & 8) != 0 ? 3 : 0;
    mi.wID = a7;
    v17 = punk;
    mi.dwItemData = (ULONG_PTR)punk;
    mi.dwTypeData = (LPWSTR)punk[5].lpVtbl;
    if ( punk[3].lpVtbl )
    {
      mi.hbmpItem = (HBITMAP)punk[3].lpVtbl;
      mi.fMask = 483;
      v15 |= 4u;
      *a9 = v15;
    }
    if ( ((__int64)v17[9].lpVtbl & 8) != 0 )
    {
      if ( *a8 )
        *a9 = v15 | 1;
      goto LABEL_55;
    }
    v38 = 0;
    v18 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, int *))a2->lpVtbl[2].AddRef)(
            a2,
            v32,
            0LL,
            &v38);
    LODWORD(v39) = v18;
    v19 = v38;
    if ( (v38 & 2) != 0 && v18 != -2147483638 )
    {
LABEL_55:
      CFolderMenu::s_FreeMenuItemData(v17, 0LL);
      goto LABEL_56;
    }
    if ( (v38 & 1) != 0 || v18 == -2147483638 )
      mi.fState = 3;
    else
      fState = mi.fState;
    if ( (v38 & 4) != 0 )
    {
      fState |= v38 & 8;
      mi.fState = fState;
      *a9 |= 4u;
    }
    if ( (v19 & 0x10) != 0 )
    {
      mi.fType |= 0x200u;
      mi.fState = fState | 8;
      *a9 |= 4u;
    }
    item = ++a7;
    if ( (*a9 & 1) != 0 )
    {
      *a9 &= ~1u;
      AppendMenuW(hMenu, 0x800u, 0LL, 0LL);
      ++*a8;
    }
    v20 = (struct IExplorerCommand *)v31;
    if ( ((__int64)v17[9].lpVtbl & 1) != 0 )
    {
      punk = 0LL;
      Service = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))v31->lpVtbl[3].AddRef)(v31, &punk);
      if ( Service >= 0 )
      {
        IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
        mi.fMask |= 4u;
        mi.hSubMenu = CreateMenu();
        Service = CFolderMenu::_ComposeMenuFromEnumCommand(
                    (IUnknown **)a1,
                    (struct IEnumExplorerCommand *)punk,
                    v32,
                    mi.hSubMenu,
                    0,
                    a6,
                    a7,
                    &item);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        a7 = item;
      }
    }
    LODWORD(v37) = IsRightSideCommand((const struct _GUID *)&v17[7]);
    if ( (_DWORD)v37 )
      MenuItemCount = GetMenuItemCount(hMenu);
    else
      MenuItemCount = *a8 + a5;
    item = MenuItemCount;
    LODWORD(punk) = DPA_InsertPtr(*(HDPA *)(a1 + 152), 0x7FFFFFFF, v17);
    if ( (_DWORD)punk != -1 )
    {
      if ( InsertMenuItemW(hMenu, item, 1, &mi) )
      {
        v22 = (*(_BYTE *)a9 & 2) == 0 && (_DWORD)v37;
        LODWORD(v37) = v22;
        if ( item && (v22 || ((__int64)v17[9].lpVtbl & 0x20) != 0) )
        {
          InsertMenuW(hMenu, item, 0xC00u, 0LL, 0LL);
          ++*a8;
          if ( (_DWORD)v37 )
            *a9 |= 2u;
        }
        if ( ((__int64)v17[9].lpVtbl & 0x40) != 0 )
          *a9 |= 1u;
        if ( (_DWORD)v39 != -2147483638 )
          goto LABEL_51;
        punk = 0LL;
        hMenu = 0LL;
        lpVtbl = v20->lpVtbl;
        v37 = 0LL;
        if ( ((int (__fastcall *)(struct IExplorerCommand *, GUID *, __int64 *))lpVtbl->QueryInterface)(
               v20,
               &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
               &v37) < 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
            (HKEY *)&punk,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&hMenu,
            0LL);
        }
        else
        {
          v24 = v37;
          v25 = *(__int64 (__fastcall **)(__int64, HKEY *, void **))(*(_QWORD *)v37 + 32LL);
          v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&hMenu);
          v27 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&punk);
          Service = v25(v24, v27, v26);
          if ( Service < 0 )
          {
LABEL_50:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v37);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&hMenu);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&punk);
LABEL_51:
            ++*a8;
            goto LABEL_56;
          }
          v20 = (struct IExplorerCommand *)v31;
        }
        if ( *(_QWORD *)(a1 + 136) )
          goto LABEL_47;
        Service = IUnknown_QueryService(
                    *(IUnknown **)(a1 + 8),
                    &IID_IShellTaskScheduler,
                    &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                    (void **)(a1 + 136));
        if ( Service < 0 )
          Service = CoCreateInstance(
                      &CLSID_ShellTaskScheduler,
                      0LL,
                      1u,
                      &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                      (LPVOID *)(a1 + 136));
        if ( Service >= 0 )
        {
LABEL_47:
          v39 = 0LL;
          Service = CreateVerbStateTask(
                      *(struct IUnknown **)(a1 + 8),
                      (struct IVerbStateTaskCallBack *)(a1 + 40),
                      v32,
                      v20,
                      (HKEY)punk,
                      (const unsigned __int16 *)hMenu,
                      mi.wID,
                      v29,
                      &v39);
          if ( Service >= 0 )
            Service = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, __int64, int))(**(_QWORD **)(a1 + 136) + 24LL))(
                        *(_QWORD *)(a1 + 136),
                        v39,
                        &CLSID_EnumExplorerCommandOnMenu,
                        a1,
                        0x10000000);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
        }
        goto LABEL_50;
      }
      DPA_DeletePtr(*(HDPA *)(a1 + 152), (int)punk);
    }
    if ( mi.hSubMenu )
      DestroyMenu(mi.hSubMenu);
    goto LABEL_55;
  }
LABEL_56:
  IUnknown_SetSite(v31, 0LL);
  *v33 = a7;
  return (unsigned int)Service;
}
