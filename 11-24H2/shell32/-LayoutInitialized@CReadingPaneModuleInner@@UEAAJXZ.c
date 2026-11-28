/*
 * XREFs of ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801C2C70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18009632C (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z @ 0x1801A2A14 (-_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EF22C (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EF8E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EF8E8.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18022EDBC (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x180356A9C (-_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::LayoutInitialized(CReadingPaneModuleInner *this)
{
  struct DirectUI::Element **v2; // rsi
  DirectUI::Element *Root; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( *((_QWORD *)this + 4) )
  {
    v2 = (struct DirectUI::Element **)((char *)this - 232);
    Root = DirectUI::Element::GetRoot((CReadingPaneModuleInner *)((char *)this - 232));
    v4 = StrToID(L"ReadingPane");
    Descendent = DirectUI::Element::FindDescendent(Root, v4);
    *((_QWORD *)this + 6) = Descendent;
    if ( Descendent )
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 6), Buffer);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 6), 1);
      *((_QWORD *)this + 11) = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_Transition");
      v6 = CReadingPaneModuleInner::_EnsureCoverPage(v2, L"RPaneCoverSheet_NoSel");
      *((_QWORD *)this + 5) = v6;
      DirectUI::Element::SetAccessible(v6, 1);
      DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 5), 41);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
      {
        DirectUI::Element::SetContentAlign(*((DirectUI::Element **)this + 5), 12);
        if ( !*((_BYTE *)this + 152) )
        {
          DirectUI::Element::AddListener(
            *((DirectUI::Element **)this + 6),
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
          *((_BYTE *)this + 152) = 1;
        }
        CReadingPaneModuleInner::_EnsureTrustButton((CReadingPaneModuleInner *)v2);
        *((_BYTE *)this + 96) = 0;
        CReadingPaneModuleInner::TextSizeChanged((CReadingPaneModuleInner *)v2, 1);
      }
    }
    CReadingPaneModuleInner::_Update((IUnknown **)v2);
    CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 4), 1, *((_BYTE *)this + 96));
  }
  return 0LL;
}
