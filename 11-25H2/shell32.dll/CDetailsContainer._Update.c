/*
 * XREFs of ?_Update@CDetailsContainer@@AEAAXXZ
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callees:
 *     ?_SaveSQMInfoPaneStateChanging@CDetailsContainer@@AEAAXW4PANE_TRACKING_STATE@1@0@Z
 *     ?_SetVisibility@CDetailsContainer@@AEAAXH@Z
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ
 *     ?IsVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDetailsContainer::_Update(CDetailsContainer *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rbx
  int IsVisible; // eax
  unsigned __int16 v5; // ax
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  __int64 v9; // rbx
  int v10; // eax
  unsigned __int16 v11; // ax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  BOOL v15; // edx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID((__int64)L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  IsVisible = CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)this + 272);
  DirectUI::Element::SetLayoutPos(Descendent, IsVisible != 0 ? -1 : -3);
  v5 = StrToID((__int64)L"PreviewContainer");
  v6 = DirectUI::Element::FindDescendent((__int64)this, v5);
  LOBYTE(v7) = (unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)this + 272) != 0;
  DirectUI::Element::SetVisible(v6, v7);
  v8 = StrToID((__int64)L"ReadingPane");
  v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
  v10 = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 304);
  DirectUI::Element::SetLayoutPos(v9, v10 != 0 ? -1 : -3);
  v11 = StrToID((__int64)L"ReadingPane");
  v12 = DirectUI::Element::FindDescendent((__int64)this, v11);
  LOBYTE(v13) = (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 304) != 0;
  DirectUI::Element::SetVisible(v12, v13);
  LODWORD(v12) = *((_DWORD *)this + 63);
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(this);
  CDetailsContainer::_SaveSQMInfoPaneStateChanging(v14, v12, *((_DWORD *)this + 63));
  v15 = (unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)this + 272)
     || (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 304);
  CDetailsContainer::_SetVisibility((IPropertyBag **)this, v15);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  }
  if ( ppvOut )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
