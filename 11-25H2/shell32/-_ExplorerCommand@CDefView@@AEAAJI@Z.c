/*
 * XREFs of ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1802F5104
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801DA19C (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18002A644 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180080070 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x180164194 (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18021B79C (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18026CC60 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_ExplorerCommand(CDefView *this, int a2)
{
  _DWORD *v3; // rcx
  int SelectionContextMenu; // esi
  int i; // eax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  HMENU PopupMenu; // rbx
  struct IContextMenu *v11; // rdx
  int v12; // eax
  IUnknown *punk[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v15; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszDst[64]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = &unk_180654890;
  SelectionContextMenu = -2147467259;
  for ( i = 0; (unsigned __int64)i < 8; ++i )
  {
    if ( *v3 == a2 )
    {
      punk[0] = 0LL;
      v6 = 16LL * i;
      if ( *(_DWORD *)((char *)&unk_180654890 + v6 + 4) == 1 )
      {
        v7 = *((_QWORD *)this + 88);
        v8 = *((_QWORD *)this + 89);
        if ( !v7 )
LABEL_12:
          v7 = *((_QWORD *)this + 78);
        SelectionContextMenu = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)v7 + 64LL))(
                                 v7,
                                 v8,
                                 &GUID_000214e4_0000_0000_c000_000000000046,
                                 punk);
        goto LABEL_14;
      }
      SelectionContextMenu = CDefView::_CreateSelectionContextMenu(
                               this,
                               0,
                               &GUID_000214e4_0000_0000_c000_000000000046,
                               (void **)punk);
      if ( SelectionContextMenu < 0 )
      {
        if ( *(_DWORD *)((char *)&unk_180654890 + v6 + 4) == 2
          && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 162), 1LL) )
        {
          v8 = *((_QWORD *)this + 89);
          goto LABEL_12;
        }
LABEL_14:
        if ( SelectionContextMenu < 0 )
        {
          MessageBeep(0);
          return (unsigned int)SelectionContextMenu;
        }
      }
      IContextMenu_SetInvokeVerbs(
        (struct IContextMenu *)punk[0],
        (const unsigned __int16 *const *)((char *)&unk_180654890 + v6 + 8),
        1u);
      v15.cbSize = 104;
      memset_0(&v15.fMask, 0, 0x64uLL);
      v15.hwnd = (HWND)*((_QWORD *)this + 89);
      v15.nShow = 1;
      SetICIKeyModifiers(&v15.fMask);
      v9 = *(const WCHAR **)((char *)&unk_180654890 + v6 + 8);
      v15.fMask |= 0x20004000u;
      SHUnicodeToAnsi(v9, pszDst, 64);
      v15.lpVerb = pszDst;
      v15.lpVerbW = *(LPCWSTR *)((char *)&unk_180654890 + v6 + 8);
      GetMsgPos(&v15.ptInvoke);
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu )
      {
        IUnknown_SetSite(punk[0], (IUnknown *)this);
        ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk[0]->lpVtbl[1].QueryInterface)(
          punk[0],
          PopupMenu,
          0LL,
          1LL,
          0x7FFF,
          2048);
        v11 = (struct IContextMenu *)punk[0];
        *((_DWORD *)this + 222) |= 0x80u;
        v12 = CDefView::_InvokeContextMenu(this, v11, &v15);
        *((_DWORD *)this + 222) &= ~0x80u;
        SelectionContextMenu = v12;
        DestroyMenu(PopupMenu);
        IUnknown_SetSite(punk[0], 0LL);
      }
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
      return (unsigned int)SelectionContextMenu;
    }
    v3 += 4;
  }
  return (unsigned int)SelectionContextMenu;
}
