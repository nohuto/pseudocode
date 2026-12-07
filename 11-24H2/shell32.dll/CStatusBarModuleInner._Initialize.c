/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAA_NXZ
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 */

__int64 __fastcall CStatusBarModuleInner::_Initialize(CStatusBarModuleInner *this, struct DirectUI::Element **a2)
{
  int inited; // ebx
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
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
    inited = CDUIResourceManager::InitThread(
               (__int64)g_resmgrStatusBarDUI,
               *((_DWORD *)this + 63),
               *((_BYTE *)this + 256) & 2);
    *((_DWORD *)this + 62) = inited;
  }
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrStatusBarDUI);
  inited = DirectUI::DUIXmlParser::CreateElement(
             (__int64)ParserForThread,
             (__int64)L"StatusBarModule",
             (__int64)this,
             0LL,
             0LL,
             (__int64)a2);
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  v6 = StrToID((__int64)L"PropertyFieldList");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v6);
  inited = CStatusBarModuleInner::_SetOverflowLayout(v8, Descendent);
  if ( inited < 0 )
  {
    goto LABEL_13;
  }
  v9 = StrToID((__int64)L"ButtonList");
  v10 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v9);
  inited = CStatusBarModuleInner::_SetOverflowLayout(v11, v10);
  if ( inited >= 0 )
  {
    CStatusBarModuleInner::UpdateThemeOnViewIcons(this);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
  {
    if ( inited >= 0 )
    {
      CStatusBarModuleInner::SetDisclaimerText(this);
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
      {
        return (unsigned int)inited;
      }
      v12 = StrToID((__int64)L"StatusBarDisclaimer");
      v13 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v12);
      inited = CStatusBarModuleInner::_SetOverflowLayout(v14, v13);
      goto LABEL_12;
    }
LABEL_13:
    *a2 = 0LL;
    return (unsigned int)inited;
  }
LABEL_12:
  if ( inited < 0 )
  {
    goto LABEL_13;
  }
  return (unsigned int)inited;
}
