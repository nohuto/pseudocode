/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008E150
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002AF28 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18002BA30 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800688D4 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18008CD94 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     Def_InitEditCommands @ 0x18008D1C0 (Def_InitEditCommands.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x18008D3A4 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x18008D7A4 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x18008D9E8 (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA-AW4TRIBIT@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA1C (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18008EAA0 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18008EC20 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     SHPrepareMenuForDefcm @ 0x18008ED24 (SHPrepareMenuForDefcm.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18008EF50 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x18008F334 (-SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z.c)
 *     HDXA_DeleteAll @ 0x180090600 (HDXA_DeleteAll.c)
 *     DSA_DeleteAllItems @ 0x1800906A4 (DSA_DeleteAllItems.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801BFDAC (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1801D93C0 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        unsigned int a6)
{
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v11; // ebx
  unsigned int v12; // r14d
  UINT v13; // ebx
  BOOL v14; // r12d
  UINT v15; // ebx
  int v16; // eax
  CDefBackgroundMenuCB *v17; // rcx
  int (*v18)(CDefBackgroundMenuCB *__hidden, struct IShellFolder *, HWND, struct IDataObject *, unsigned int, unsigned __int64, __int64); // rax
  struct IDataObject *v19; // r9
  HWND v20; // r8
  struct IShellFolder *v21; // rdx
  int v22; // eax
  UINT v23; // eax
  unsigned int v24; // ebx
  UINT v26; // r12d
  int MenuPosFromID; // eax
  int v28; // ebx
  HMENU v29; // rax
  HMENU v30; // rax
  char inited; // al
  struct _DSA *v32; // rbx
  BOOL v33; // r8d
  __int64 v34; // r12
  PVOID ItemPtr; // r10
  struct IDataObject *v36; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v37; // rcx
  IUnknown *v38; // rcx
  UINT v39; // [rsp+60h] [rbp-A0h]
  UINT v40; // [rsp+60h] [rbp-A0h]
  HMENU hMenu; // [rsp+68h] [rbp-98h]
  HMENU hMenua; // [rsp+68h] [rbp-98h]
  IUnknown *hMenub; // [rsp+68h] [rbp-98h]
  UINT item[2]; // [rsp+70h] [rbp-90h] BYREF
  HCURSOR v45; // [rsp+78h] [rbp-88h] BYREF
  HCURSOR hCursor; // [rsp+80h] [rbp-80h]
  HMENU hmDst; // [rsp+88h] [rbp-78h] BYREF
  UINT uInsert; // [rsp+90h] [rbp-70h]
  UINT uIDAdjust; // [rsp+94h] [rbp-6Ch]
  UINT uIDAdjustMax; // [rsp+98h] [rbp-68h]
  int v51; // [rsp+9Ch] [rbp-64h]
  char *v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h] BYREF
  IUnknown *punk; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v55; // [rsp+B8h] [rbp-48h] BYREF
  tagMENUITEMINFOW mii; // [rsp+C0h] [rbp-40h] BYREF

  item[0] = a3;
  hmDst = a2;
  uInsert = a3;
  uIDAdjust = a4;
  uIDAdjustMax = a5;
  v51 = 0;
  v52 = 0LL;
  v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 29);
  if ( v10 && !*((_DWORD *)this + 62) )
  {
    punk = 0LL;
    v53 = 0LL;
    if ( (**v10)(v10, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v53) >= 0
      && (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v53 + 32LL))(v53, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)this - 16));
    v38 = punk;
    if ( punk )
    {
      IUnknown_SetSite(punk, 0LL);
      v38 = punk;
    }
    if ( v53 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      v38 = punk;
    }
    if ( v38 )
      ((void (__fastcall *)(IUnknown *))v38->lpVtbl->Release)(v38);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v45, *((struct IUnknown **)this - 1));
  v55 = 0;
  v11 = a6;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, unsigned int *))(**((_QWORD **)this + 13)
                                                                                          + 24LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 17),
         *((_QWORD *)this + 18),
         *((_QWORD *)this + 14),
         18,
         a6,
         &v55) >= 0 )
    v11 = v55;
  v12 = v11 | 0x4000;
  if ( (*((_DWORD *)this + 335) & 0x400) == 0 )
    v12 = v11;
  *((_DWORD *)this + 38) = a4;
  *((_DWORD *)this + 39) = a5;
  *((_QWORD *)this + 160) = a2;
  *((_DWORD *)this + 322) = v12;
  LODWORD(punk) = SHPrepareMenuForDefcm(a2, a3, a5);
  if ( a5 - 5 > a4 )
  {
    *((_DWORD *)this + 330) = 2;
    *((_DWORD *)this + 331) = a5 - 1;
    *((_DWORD *)this + 332) = 0;
    *((_DWORD *)this + 333) = a5 - 2;
    *((_DWORD *)this + 334) = 1;
    v52 = (char *)this + 1320;
    uIDAdjustMax = a5 - 5;
  }
  if ( !*((_QWORD *)this + 14)
    || (v12 & 0x10002) != 0
    || (*((_BYTE *)this + 1340) & 0x20) != 0
    || (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((__int64)this - 16) == 2 )
  {
    goto LABEL_9;
  }
  LODWORD(v53) = v12 & 1;
  if ( (v12 & 1) == 0 )
  {
    SafeRelease<IViewSettings>((__int64 *)this + 12);
    CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)((char *)this - 16));
  }
  v26 = uIDAdjust;
  v40 = uInsert;
  MenuPosFromID = GetMenuPosFromID(a2, a5 - 1);
  v28 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    uInsert = MenuPosFromID + 1;
  v29 = SHLoadPopupMenu(g_hinst, 0xD3u);
  hMenu = v29;
  if ( v29 )
  {
    Shell_MergeMenus(hmDst, v29, uInsert, uIDAdjust, uIDAdjustMax, 7u);
    DestroyMenu(hMenu);
  }
  uIDAdjust = v26;
  if ( v28 != -1 )
    uInsert = v28 - 1;
  v30 = SHLoadPopupMenu(g_hinst, 0xD2u);
  hMenua = v30;
  v13 = v26;
  if ( v30 )
  {
    v13 = Shell_MergeMenus(hmDst, v30, uInsert, uIDAdjust, uIDAdjustMax, 7u);
    DestroyMenu(hMenua);
  }
  uInsert = v40;
  if ( v26 > v13 )
    v13 = v26;
  uIDAdjust = v13;
  if ( !(_DWORD)v53 )
  {
    inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), a2, a4, v12);
    Def_InitEditCommands(inited, a2, a4, *((struct IDropTarget **)this + 12), 2u);
LABEL_9:
    v13 = uIDAdjust;
  }
  *((_DWORD *)this + 40) = v13 - a4;
  LODWORD(v53) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13)
                                                                                                 + 24LL))(
                   *((_QWORD *)this + 13),
                   *((_QWORD *)this + 17),
                   *((_QWORD *)this + 18),
                   *((_QWORD *)this + 14),
                   1,
                   v12,
                   &hmDst);
  v14 = v53 == 0;
  v39 = uIDAdjust;
  uIDAdjust = v13;
  v15 = uInsert;
  v16 = GetMenuPosFromID(a2, a5 - 1);
  if ( v16 != -1 )
    uInsert = v16 + 1;
  v17 = (CDefBackgroundMenuCB *)*((_QWORD *)this + 13);
  v18 = *(int (**)(CDefBackgroundMenuCB *__hidden, struct IShellFolder *, HWND, struct IDataObject *, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v17 + 24LL);
  v19 = (struct IDataObject *)*((_QWORD *)this + 14);
  v20 = (HWND)*((_QWORD *)this + 18);
  v21 = (struct IShellFolder *)*((_QWORD *)this + 17);
  if ( v18 == CDefBackgroundMenuCB::CallBack )
    v22 = CDefBackgroundMenuCB::CallBack(v17, v21, v20, v19, 0x11u, v12, (__int64)&hmDst);
  else
    v22 = ((__int64 (__fastcall *)(CDefBackgroundMenuCB *, struct IShellFolder *, HWND, struct IDataObject *, int, _QWORD, HMENU *))v18)(
            v17,
            v21,
            v20,
            v19,
            17,
            v12,
            &hmDst);
  if ( (unsigned int)v53 > 1 )
    v14 = v22 == 0;
  v23 = uIDAdjust;
  if ( v39 > uIDAdjust )
    v23 = v39;
  uIDAdjust = v23;
  uInsert = v15;
  *((_DWORD *)this + 41) = v23 - a4;
  if ( *((char *)this + 1340) < 0 )
  {
LABEL_19:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_20;
    goto LABEL_67;
  }
  if ( (v12 & 8) == 0 )
  {
LABEL_44:
    if ( (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((__int64)this - 16) != 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 16;
      if ( GetMenuItemInfoW(a2, item[0], 1, &mii) && (mii.fType & 0x800) == 0 )
        InsertMenuW(a2, item[0], 0xC00u, 0xFFFFFFFFuLL, 0LL);
      v32 = DSA_Create(4, 5);
      *(_QWORD *)item = v32;
      if ( v32 )
      {
        if ( (*((_DWORD *)this + 335) & 0x100) == 0 )
        {
          DSA_DeleteAllItems(*((HDSA *)this + 24));
          DSA_DeleteAllItems(*((HDSA *)this + 25));
          v33 = v14 && (*((_BYTE *)this + 1340) & 8) == 0;
          CDefFolderMenu::_AddHandlersToDCA((unsigned __int64)this - 16, (HDSA *)item, v33);
          v32 = *(struct _DSA **)item;
        }
        HDXA_DeleteAll(*((HDSA *)this + 23));
        v34 = *((_QWORD *)this + 25);
        hMenub = (IUnknown *)*((_QWORD *)this + 30);
        ItemPtr = DSA_GetItemPtr(v32, 0);
        v36 = (struct IDataObject *)*((_QWORD *)this + 14);
        if ( v36 )
          v37 = 0LL;
        else
          v37 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 26);
        uIDAdjust = HDXA_QueryContextMenu(
                      *((HDSA *)this + 23),
                      v36,
                      *((_DWORD *)this + 62),
                      (__int64)this + 256,
                      (__int64)this + 768,
                      v37,
                      (__int64)&hmDst,
                      v12,
                      *((int **)this + 24),
                      (__int64)ItemPtr,
                      hMenub,
                      v34);
        *((_DWORD *)this + 42) = uIDAdjust - a4;
        if ( v32 )
          DSA_Destroy(v32);
      }
    }
    goto LABEL_19;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 17) || !*((_DWORD *)this + 62) )
      goto LABEL_19;
    goto LABEL_44;
  }
LABEL_67:
  if ( (v12 & 0x20) == 0 && GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    if ( (v12 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), a2, a4, v12);
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)this - 16), a2, a4, uIDAdjust);
  }
LABEL_20:
  *((_DWORD *)this + 44) = GetMenuDefaultItem(a2, 0, 0) - a4;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
    *((_QWORD *)this + 13),
    *((_QWORD *)this + 17),
    *((_QWORD *)this + 18),
    *((_QWORD *)this + 14),
    10,
    v12,
    &hmDst);
  *((_DWORD *)this + 43) = uIDAdjust - a4;
  if ( (v12 & 1) == 0 && (_DWORD)punk == 1 && a5 - 5 > a4 )
  {
    while ( DeleteMenu(a2, a5 - 4, 0) )
      ;
  }
  SHCleanupSeparators(a2, a5);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 16), a2, a4, uIDAdjust);
  if ( (v12 & 1) != 0 && GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    CAutoWaitCursor::~CAutoWaitCursor(&v45);
    return 2147943555LL;
  }
  else
  {
    v24 = *((unsigned __int16 *)this + 86);
    if ( v45 )
    {
      (*(void (__fastcall **)(HCURSOR, _QWORD))(*(_QWORD *)v45 + 40LL))(v45, 0LL);
    }
    else
    {
      SetCursor(hCursor);
      hCursor = 0LL;
    }
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&v45);
    return v24;
  }
}
