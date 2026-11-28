/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ @ 0x1800D4560
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800D2840 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1800D4AF0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x1800D4788 (-_SetVisibility@CDetailsContainer@@AEAAXH@Z.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x1800D4810 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800D485C (-IsVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800D4904 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z @ 0x180225D28 (-_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDetailsContainer::_Update(IUnknown **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  int IsVisible; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rbx
  int v7; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  int v10; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbx
  int v13; // eax
  __int64 v14; // rcx
  BOOL v15; // edx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  IsVisible = CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible(this + 34);
  DirectUI::Element::SetLayoutPos(Descendent, IsVisible != 0 ? -1 : -3);
  v5 = StrToID(L"PreviewContainer");
  v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
  v7 = CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible(this + 34);
  DirectUI::Element::SetVisible(v6, v7 != 0);
  v8 = StrToID(L"ReadingPane");
  v9 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
  v10 = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(this + 38);
  DirectUI::Element::SetLayoutPos(v9, v10 != 0 ? -1 : -3);
  v11 = StrToID(L"ReadingPane");
  v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
  v13 = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(this + 38);
  DirectUI::Element::SetVisible(v12, v13 != 0);
  LODWORD(v12) = *((_DWORD *)this + 63);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings((CDetailsContainer *)this);
  CDetailsContainer::_SaveSQMInfoPaneStateChanging(v14, (unsigned int)v12, *((unsigned int *)this + 63));
  v15 = (unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible(this + 34)
     || (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(this + 38);
  CDetailsContainer::_SetVisibility((CDetailsContainer *)this, v15);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         this[27],
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
