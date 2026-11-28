/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180375CA4
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18021CA28 (--$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1-g_szStatusBarModuleInner@@3QBGB@.c)
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18022D134 (-Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180013500 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180151E64 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1801BF3DC (-_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ @ 0x1802036EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAA_NXZ @ 0x18020D260 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCo.c)
 *     ?SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ @ 0x18037553C (-SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ.c)
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x180375AB4 (-UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ.c)
 */

__int64 __fastcall CStatusBarModuleInner::_Initialize(CStatusBarModuleInner *this, struct DirectUI::Element **a2)
{
  int inited; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  CStatusBarModuleInner *v11; // rcx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  CStatusBarModuleInner *v14; // rcx

  inited = *((_DWORD *)this + 62);
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread((__int64)g_resmgrStatusBarDUI, *((_DWORD *)this + 63));
    *((_DWORD *)this + 62) = inited;
  }
  if ( inited < 0 )
    return (unsigned int)inited;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrStatusBarDUI);
  inited = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"StatusBarModule", this, 0LL, 0LL, a2);
  if ( inited < 0 )
    return (unsigned int)inited;
  v6 = StrToID(L"PropertyFieldList");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  inited = CStatusBarModuleInner::_SetOverflowLayout(v8, Descendent);
  if ( inited < 0 )
    goto LABEL_13;
  v9 = StrToID(L"ButtonList");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  inited = CStatusBarModuleInner::_SetOverflowLayout(v11, v10);
  if ( inited >= 0 )
    CStatusBarModuleInner::UpdateThemeOnViewIcons(this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
  {
    if ( inited >= 0 )
    {
      CStatusBarModuleInner::SetDisclaimerText(this);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
        return (unsigned int)inited;
      v12 = StrToID(L"StatusBarDisclaimer");
      v13 = DirectUI::Element::FindDescendent(this, v12);
      inited = CStatusBarModuleInner::_SetOverflowLayout(v14, v13);
      goto LABEL_12;
    }
LABEL_13:
    *a2 = 0LL;
    return (unsigned int)inited;
  }
LABEL_12:
  if ( inited < 0 )
    goto LABEL_13;
  return (unsigned int)inited;
}
