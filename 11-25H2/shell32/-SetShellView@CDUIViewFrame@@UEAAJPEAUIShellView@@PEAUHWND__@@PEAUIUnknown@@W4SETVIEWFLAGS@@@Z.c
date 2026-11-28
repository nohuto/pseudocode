/*
 * XREFs of ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180050E10
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18004EE10 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x180019780 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800511E8 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18005128C (-_ConnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x180051350 (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18005146C (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x180051580 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x180051618 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180061BE0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?Destroy@CDUIView@@QEAAJXZ @ 0x1801B3B98 (-Destroy@CDUIView@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::SetShellView(__int64 a1, IUnknown *a2, HWND a3, IUnknown *a4, char a5)
{
  int v9; // r14d
  HRESULT (__stdcall *GetCurrentViewMode)(IFolderView2 *, UINT *); // rax
  int Status; // eax
  void *v12; // rcx
  struct DirectUI::Element *ListviewHostElement; // rdi
  CDUIView *v15; // rcx
  struct IFolderView2 *v16; // [rsp+40h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-30h] BYREF
  DirectUI::Element *v18; // [rsp+50h] [rbp-28h]
  unsigned int v19; // [rsp+58h] [rbp-20h] BYREF

  DisableAnimations();
  v18 = *(DirectUI::Element **)(a1 + 112);
  v19 = 0;
  DirectUI::Element::StartDefer(v18, &v19);
  v9 = 0;
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( *(IUnknown **)(a1 + 120) != a2 )
    {
LABEL_3:
      *(_QWORD *)(a1 + 288) = 0LL;
      *(_DWORD *)(a1 + 296) = 0;
      v16 = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderView2 **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
             &v16) < 0 )
      {
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               a2,
               (const GUID *const)&SID_DefView,
               &GUID_00000000_0000_0000_c000_000000000046,
               &ppvOut) < 0 )
        {
          *(_DWORD *)(a1 + 288) = 1;
          goto LABEL_11;
        }
        v12 = ppvOut;
      }
      else
      {
        LODWORD(ppvOut) = 0;
        GetCurrentViewMode = v16->lpVtbl->GetCurrentViewMode;
        if ( (char *)GetCurrentViewMode == (char *)CDefView::GetStatus )
          Status = CDefView::GetStatus((CDefView *)v16, (enum DEFVIEWSTATUS *)&ppvOut);
        else
          Status = ((__int64 (__fastcall *)(struct IFolderView2 *, void **))GetCurrentViewMode)(v16, &ppvOut);
        if ( Status >= 0 && ((unsigned __int8)ppvOut & 1) == 0 )
          *(_DWORD *)(a1 + 288) = 1;
        v12 = v16;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
LABEL_11:
      DUI_WalkIUnknownElements(
        *(struct DirectUI::Element **)(a1 + 112),
        (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown,
        0LL);
      goto LABEL_12;
    }
    if ( *(_DWORD *)(a1 + 296) )
      goto LABEL_17;
  }
  if ( *(IUnknown **)(a1 + 120) != a2 )
    goto LABEL_3;
LABEL_12:
  CDUIViewFrame::_DisconnectShellView((CDUIViewFrame *)(a1 - 16));
  *(_QWORD *)(a1 + 128) = a3;
  IUnknown_Set((IUnknown **)(a1 + 120), a2);
  CDUIViewFrame::_ConnectShellView((CDUIViewFrame *)(a1 - 16));
  CDUIViewFrame::_UpdateNamespaceID((CDUIViewFrame *)(a1 - 16));
  if ( !*(_DWORD *)(a1 + 284) || *(_DWORD *)(a1 + 296) && *(_QWORD *)(a1 + 136) || (a5 & 1) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 312), a4);
  }
  else
  {
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 112),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      0LL);
    IUnknown_Set((IUnknown **)(a1 - 16 + 8), a4);
    SafeRelease<IViewSettings>((__int64 *)(a1 + 312));
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 112),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      (a1 + 16) & -(__int64)(a1 != 16));
    SetWindowPos(a3, 0LL, 0, 0, 0, 0, 0x94u);
    ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)(a1 - 16));
    if ( ListviewHostElement )
    {
      v15 = *(CDUIView **)(a1 + 136);
      if ( v15 )
      {
        CDUIView::Destroy(v15);
        *(_QWORD *)(a1 + 136) = 0LL;
      }
      v9 = CDUIView::Create((unsigned int)v15, a3, ListviewHostElement, 0LL, (struct DirectUI::Element **)(a1 + 136));
      if ( v9 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 136), 4);
        DirectUI::Element::SetID(*(DirectUI::Element **)(a1 + 136), L"listview");
        v9 = DirectUI::Element::Add(ListviewHostElement, *(struct DirectUI::Element **)(a1 + 136));
      }
      v16 = 0LL;
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IFolderView2 **))(a1 + 120))(
             *(_QWORD *)(a1 + 120),
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v16) >= 0 )
      {
        DUI_ApplyLayoutStateToView(v16, ListviewHostElement);
        ((void (__fastcall *)(struct IFolderView2 *))v16->lpVtbl->Release)(v16);
      }
    }
    *(_DWORD *)(a1 + 296) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_17:
  if ( v19 )
  {
    DirectUI::Element::EndDefer(v18, v19);
    v19 = 0;
  }
  EnableAnimations();
  if ( v19 )
    DirectUI::Element::EndDefer(v18, v19);
  return (unsigned int)v9;
}
