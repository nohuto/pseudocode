/*
 * XREFs of ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5430
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802F3C34 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180011EDC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180019E48 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     Pidl_Set @ 0x18004DC40 (Pidl_Set.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180071398 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1800D5A04 (IDListsDifferOnlyByFilterOrStack.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1801A4080 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1802F7A70 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::NavigateToIDList(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // eax
  IUnknown *v5; // rcx
  int v6; // eax
  void *v7; // rcx
  int v8; // ebx
  struct IUnknown *v9; // rbx
  IUnknown **v10; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT v12; // ebx
  IUnknown **v13; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  __int64 v15; // rcx
  bool v16; // al
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20[2]; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 210) & 0x20000) == 0 && *((_QWORD *)this + 158) && *((_QWORD *)this + 156) )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 74);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v5,
           (const GUID *const)&SID_DefViewNavigationManager,
           &GUID_5d1e7c84_1596_49a2_a89f_4e3a431b0920,
           &ppvOut) < 0 )
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((struct _ITEMIDLIST_ABSOLUTE **)this + 95), a2);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *((_QWORD *)this + 95));
      v7 = ppvOut;
      v8 = v6;
      *((_DWORD *)this + 268) = 1;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      v2 = v8 == 0;
    }
    if ( v2 )
    {
      if ( *((_QWORD *)this + 73) )
      {
        v9 = (struct IUnknown *)*((_QWORD *)this + 110);
        if ( v9 )
        {
          v10 = (IUnknown **)*((_QWORD *)this + 110);
          *(GUID *)v19 = FOLDERTYPEID_Generic;
          QueryInterface = v9->lpVtbl[1].QueryInterface;
          if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v10, 0x5Eu, 0LL, (unsigned __int16 **)v19);
          else
            ((void (__fastcall *)(IUnknown **, __int64, _QWORD, __int64 *))QueryInterface)(v10, 94LL, 0LL, v19);
          if ( (int)IUnknown_SetIDList(v9, a2) < 0 )
            return (unsigned int)-2147467259;
          v13 = (IUnknown **)*((_QWORD *)this + 110);
          *(GUID *)v20 = FOLDERTYPEID_Generic;
          if ( v13 )
          {
            lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v13)[3].lpVtbl;
            if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v13, 0x5Eu, 0LL, (unsigned __int16 **)v20);
            else
              lpVtbl(v13, 94u, 0LL, (unsigned __int16 **)v20);
          }
          v2 = _(v19, v20);
        }
      }
    }
  }
  v12 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 48));
    if ( !Pidl_Set((volatile __int64 *)this + 95, (const ITEMIDLIST *)a2) )
      return (unsigned int)-2147024882;
    SafeRelease<IViewSettings>((__int64 *)this + 96);
    v12 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 96);
    if ( v12 >= 0 )
    {
      IUnknown_SetIDList(*((struct IUnknown **)this + 158), a2);
      v12 = IUnknown_SetIDList(*((struct IUnknown **)this + 156), a2);
      if ( v12 >= 0 )
      {
        v12 = IUnknown_SetIDList(*((struct IUnknown **)this + 125), a2);
        if ( v12 >= 0 )
        {
          if ( *((_QWORD *)this + 73) )
          {
            v12 = CDefView::_ReInitialize((CDefView *)((char *)this - 48));
            if ( v12 < 0 )
            {
LABEL_38:
              *((_DWORD *)this + 210) |= 0x1000000u;
              if ( v12 >= 0 )
                *((_DWORD *)this + 228) = 0;
              return (unsigned int)v12;
            }
          }
          else
          {
            *((_DWORD *)this + 226) = 1;
            *((_DWORD *)this + 230) |= 6u;
            v15 = *((_QWORD *)this + 72);
            *(_OWORD *)v19 = 0LL;
            v16 = (int)IUnknown_GetClassID(v15, v19) >= 0 && _(v19, &CLSID_ControlPanelTasks);
            if ( *((_DWORD *)this + 291) || !v16 && !*((_DWORD *)this + 329) )
            {
              SetTimer(*((HWND *)this + 84), 5uLL, 0x32u, 0LL);
              goto LABEL_38;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 48));
          CDefView::_CreateNewCollection((__int64)this - 48, 1u, 0, 6u);
          goto LABEL_38;
        }
      }
    }
  }
  return (unsigned int)v12;
}
