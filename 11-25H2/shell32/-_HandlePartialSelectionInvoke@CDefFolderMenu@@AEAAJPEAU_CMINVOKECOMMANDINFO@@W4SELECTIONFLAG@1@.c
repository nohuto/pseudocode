/*
 * XREFs of ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18026D8CC
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D4B10 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18026D8CC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180067360 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1800D4168 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z @ 0x1800D5DC8 (--0CDummyUnknown@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800D62B0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x180193070 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x180267300 (BindCtx_RegisterObjectParam_2.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x18026D284 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x18026D64C (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18026D8CC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::_HandlePartialSelectionInvoke(__int64 a1, struct _CMINVOKECOMMANDINFO *a2, int a3)
{
  HWND hwnd; // rbx
  CDummyUnknown *v7; // rax
  CDummyUnknown *v8; // rax
  CDummyUnknown *v9; // rdx
  __int64 v10; // rcx
  CDummyUnknown *v11; // rbx
  int VerbByMenuText; // ebx
  __int64 v13; // rcx
  DEFAULT_FOLDER_MENU_RESTRICTIONS v14; // ebx
  HMENU PopupMenu; // rsi
  int v16; // r13d
  int v17; // edx
  int v18; // r15d
  UINT MenuIndexForCanonicalVerb; // eax
  int v20; // eax
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  DEFAULT_FOLDER_MENU_RESTRICTIONS v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPBC v25; // [rsp+58h] [rbp-A8h] BYREF
  _CMINVOKECOMMANDINFOEX v26; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v27; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pwszSrc[64]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR pszDst[64]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR String[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  hwnd = a2->hwnd;
  v25 = 0LL;
  if ( hwnd || (hwnd = *(HWND *)(a1 + 160)) != 0LL )
  {
    v7 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v24 = v7;
    if ( v7 )
    {
      v8 = CDummyUnknown::CDummyUnknown(v7, hwnd);
      v11 = v8;
      if ( v8 )
      {
        BindCtx_RegisterObjectParam_2(v10, v9, v8, &v25);
        CDummyUnknown::Release(v11);
      }
    }
  }
  punk = 0LL;
  if ( a3 == 1 )
  {
    VerbByMenuText = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, IUnknown **))(**(_QWORD **)(a1 + 136)
                                                                                                + 24LL))(
                       *(_QWORD *)(a1 + 136),
                       v25,
                       &BHID_SFUIObject,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       &punk);
  }
  else
  {
    if ( a3 )
    {
      VerbByMenuText = -2147024809;
      goto LABEL_42;
    }
    v13 = *(_QWORD *)(a1 + 136);
    *(_QWORD *)v24 = 0LL;
    VerbByMenuText = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v13 + 64LL))(v13, 0LL, v24);
    if ( VerbByMenuText < 0 )
      goto LABEL_42;
    VerbByMenuText = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, IUnknown **))(**(_QWORD **)v24 + 24LL))(
                       *(_QWORD *)v24,
                       v25,
                       &BHID_SFUIObject,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       &punk);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 16LL))(*(_QWORD *)v24);
  }
  if ( VerbByMenuText >= 0 )
  {
    v23 = DFMR_DEFAULT;
    v27 = 0LL;
    CDefFolderMenu::_GetHandlerInfoFromPartialSelection((CDefFolderMenu *)a1, a2, &v23, &v27);
    v14 = v23;
    if ( v23 || !_(&v27, &GUID_NULL) )
    {
      *(_QWORD *)v24 = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, unsigned int *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             v24) >= 0 )
      {
        if ( v14 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v24 + 32LL))(*(_QWORD *)v24, (unsigned int)v14);
        if ( !_(&v27, &GUID_NULL) )
          (*(void (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)v24 + 48LL))(*(_QWORD *)v24, &v27);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 16LL))(*(_QWORD *)v24);
      }
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      VerbByMenuText = -2147024882;
LABEL_40:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_42;
    }
    v16 = 1;
    IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
    VerbByMenuText = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                       punk,
                       PopupMenu,
                       0LL,
                       1LL,
                       0x7FFF,
                       *(_DWORD *)(a1 + 1304) & 0xFFFFEBFF | 0x1000);
    if ( VerbByMenuText < 0 )
      goto LABEL_37;
    if ( a2->lpVerb >= (LPCSTR)0x10000 )
    {
      v20 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFO *))punk->lpVtbl[1].AddRef)(punk, a2);
      goto LABEL_36;
    }
    v17 = *(_DWORD *)(a1 + 168);
    v24[0] = LOWORD(a2->lpVerb);
    v18 = 1;
    if ( GetMenuStringW(*(HMENU *)(a1 + 1296), v24[0] + v17, String, 80, 0) )
    {
      v23 = DFMR_DEFAULT;
      VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(
                         (CDefFolderMenu *)a1,
                         (struct IContextMenu *)punk,
                         String,
                         PopupMenu,
                         (unsigned int *)&v23);
      if ( VerbByMenuText < 0 )
      {
LABEL_29:
        if ( v18 )
        {
          VerbByMenuText = ContextMenu_GetCommandStringVerb(
                             (struct IContextMenu *)(a1 + 16),
                             v24[0],
                             (char *)pwszSrc,
                             64);
          if ( VerbByMenuText >= 0 )
          {
            VerbByMenuText = -2147467259;
            if ( pwszSrc[0] )
            {
              MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                            PopupMenu,
                                            (struct IContextMenu *)punk,
                                            1u,
                                            pwszSrc);
              if ( MenuIndexForCanonicalVerb != -1
                && (GetMenuState(PopupMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
              {
                memset_0(&v26, 0, sizeof(v26));
                CopyInvokeInfo(&v26, a2);
                SHUnicodeToAnsi(pwszSrc, pszDst, 64);
                v26.lpVerb = pszDst;
                v26.lpVerbW = pwszSrc;
                v20 = ((__int64 (__fastcall *)(IUnknown *, _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(punk, &v26);
LABEL_36:
                v16 = 0;
                VerbByMenuText = v20;
              }
            }
          }
        }
LABEL_37:
        IUnknown_SetSite(punk, 0LL);
        DestroyMenu(PopupMenu);
        if ( v16 && a3 == 1 )
          VerbByMenuText = CDefFolderMenu::_HandlePartialSelectionInvoke(a1, a2, 0LL);
        goto LABEL_40;
      }
      v18 = 0;
      if ( !VerbByMenuText )
      {
        memset_0(&v26, 0, sizeof(v26));
        CopyInvokeInfo(&v26, a2);
        v26.lpVerb = (LPCSTR)(unsigned __int16)(v23 - 1);
        VerbByMenuText = ((__int64 (__fastcall *)(IUnknown *, _CMINVOKECOMMANDINFOEX *))punk->lpVtbl[1].AddRef)(
                           punk,
                           &v26);
        v16 = 0;
        goto LABEL_29;
      }
    }
    VerbByMenuText = -2147467259;
    goto LABEL_29;
  }
LABEL_42:
  SafeRelease<IViewSettings>((__int64 *)&v25);
  return (unsigned int)VerbByMenuText;
}
