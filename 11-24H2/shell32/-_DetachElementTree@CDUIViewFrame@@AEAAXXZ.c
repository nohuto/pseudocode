/*
 * XREFs of ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180092320
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180091120 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180152070 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x180093928 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x1801AF3A0 (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDUIViewFrame::_DetachElementTree(CDUIViewFrame *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, struct IFolderView2 **); // rcx
  CDUIView *v3; // rcx
  __int64 v4; // rcx
  struct IFolderView2 *v5; // [rsp+20h] [rbp-20h] BYREF
  DirectUI::Element *v6; // [rsp+28h] [rbp-18h]
  unsigned int v7; // [rsp+30h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 16) )
  {
    DisableAnimations();
    v6 = (DirectUI::Element *)*((_QWORD *)this + 16);
    v7 = 0;
    DirectUI::Element::StartDefer(v6, &v7);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 16),
      (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendNavigateAwayToUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 16),
      (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SetSiteOnUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 16),
      (void (__fastcall *)(char *, const unsigned __int16 *))CDUIViewFrame::_RemoveInnerObject,
      0LL);
    v5 = 0LL;
    v2 = (int (__fastcall ***)(_QWORD, GUID *, struct IFolderView2 **))*((_QWORD *)this + 17);
    if ( v2 && (**v2)(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v5) >= 0 )
    {
      DUI_ApplyLayoutStateToView(v5, 0LL);
      ((void (__fastcall *)(struct IFolderView2 *))v5->lpVtbl->Release)(v5);
    }
    v3 = (CDUIView *)*((_QWORD *)this + 19);
    if ( v3 )
      CDUIView::DetachListview(v3);
    v4 = *((_QWORD *)this + 14);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    if ( v7 )
    {
      DirectUI::Element::EndDefer(v6, v7);
      v7 = 0;
    }
    EnableAnimations();
    if ( v7 )
      DirectUI::Element::EndDefer(v6, v7);
  }
}
