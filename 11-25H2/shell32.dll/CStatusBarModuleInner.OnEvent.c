/*
 * XREFs of ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?LaunchUriAsync@Launcher@System@Windows@winrt@@SA@AEBUUri@Foundation@34@@Z
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall CStatusBarModuleInner::OnEvent(CStatusBarModuleInner *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Event *v2; // rsi
  __int64 (__fastcall *v3)(char *); // r14
  _QWORD *v4; // rbx
  const unsigned __int16 *v5; // rbx
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int16 v9; // bx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int16 v12; // bx
  __int16 ID; // bx
  __int64 v14; // rax
  __int16 v15; // bx
  const char *v16; // r9
  enum DEVICE_SCALE_FACTOR v17; // edx
  __int64 (__fastcall *v18)(__int64); // [rsp+30h] [rbp-68h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-60h] BYREF
  struct DirectUI::Event *v20; // [rsp+40h] [rbp-58h]
  _BYTE v21[32]; // [rsp+48h] [rbp-50h] BYREF
  struct DirectUI::DUIXmlParser *v22; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = a2;
  v3 = (__int64 (__fastcall *)(char *))this;
  v18 = (__int64 (__fastcall *)(__int64))this;
  v20 = a2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = (_QWORD *)((char *)a2 + 8);
    if ( *((_UNKNOWN **)a2 + 1) == CMetadataElement::MetadataInteraction )
    {
      v5 = (const unsigned __int16 *)*((_QWORD *)a2 + 5);
      v6 = *((_DWORD *)a2 + 8);
      v7 = element_cast<CMetadataElement>(*(_QWORD *)a2);
      CStatusBarModuleInner::_OnMetadataInteractionEvent((__int64)v3, v7, v6, v5);
      goto LABEL_16;
    }
    v22 = (struct DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
    if ( !operator==(v4, (__int64 (__fastcall **)(char *))&v22) || *((_BYTE *)v3 + 329) )
    {
      v22 = (struct DirectUI::DUIXmlParser *)DirectUI::Button::Click;
      if ( operator==(v4, (__int64 (__fastcall **)(char *))&v22) )
      {
        ID = DirectUI::Element::GetID(*(_QWORD *)v2);
        if ( ID == (unsigned __int16)StrToID((__int64)L"PropertyButton") )
        {
          v14 = element_cast<CPropertyButton>(*(_QWORD *)v2);
          CStatusBarModuleInner::_InvokeVerb((IUnknown **)v3, *(const unsigned __int16 **)(v14 + 208));
          v10 = 8278LL;
          goto LABEL_15;
        }
      }
    }
    else
    {
      *((_BYTE *)v2 + 16) = 1;
      v8 = *((_QWORD *)v2 + 5);
      if ( v8 )
      {
        v9 = DirectUI::Element::GetID(v8);
        if ( v9 == (unsigned __int16)StrToID((__int64)L"ViewMode_Details") )
        {
          CStatusBarModuleInner::_SetViewMode((IUnknown **)v3, 4u, 0x10u);
          v10 = 8276LL;
LABEL_15:
          WinSqmIncrementDWORD(0LL, v10, 1LL);
          goto LABEL_16;
        }
      }
      v11 = *((_QWORD *)v2 + 5);
      if ( v11 )
      {
        v12 = DirectUI::Element::GetID(v11);
        if ( v12 == (unsigned __int16)StrToID((__int64)L"ViewMode_LargeIcons") )
        {
          CStatusBarModuleInner::_SetViewMode((IUnknown **)v3, 5u, 0x60u);
          v10 = 8277LL;
          goto LABEL_15;
        }
      }
    }
LABEL_16:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
    {
      v22 = (struct DirectUI::DUIXmlParser *)DirectUI::Button::Click;
      if ( operator==((_QWORD *)v2 + 1, (__int64 (__fastcall **)(char *))&v22) )
      {
        v15 = DirectUI::Element::GetID(*(_QWORD *)v2);
        if ( v15 == (unsigned __int16)StrToID((__int64)L"StatusBarLink") )
        {
          try
          {
            winrt::param::hstring::hstring(
              (winrt::param::hstring *)v21,
              L"feedback-hub:?contextid=1421&tabid=2&newFeedback=true");
            winrt::Windows::Foundation::Uri::Uri(
              (winrt::Windows::Foundation::Uri *)&v22,
              (const struct winrt::param::hstring *)v21);
            winrt::Windows::System::Launcher::LaunchUriAsync(
              (const struct winrt::Windows::Foundation::Uri *)v19,
              (__int64 *)&v22);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v19);
            *((_BYTE *)v2 + 16) = 1;
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v22);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x3C5,
              (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
              v16);
            v2 = v20;
            v3 = (__int64 (__fastcall *)(char *))v18;
            goto LABEL_28;
          }
        }
      }
    }
    goto LABEL_28;
  }
  if ( *((_DWORD *)a2 + 5) != 4 )
  {
    goto LABEL_28;
  }
  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::HWNDElement::ThemeChange((__int64)&v18) )
  {
    v22 = 0LL;
    if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_resmgrStatusBarDUI, v17, &v22) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets((__int64)v22, (__int64)v3);
      CStatusBarModuleInner::UpdateThemeOnViewIcons((CStatusBarModuleInner *)v3);
      CStatusBarModuleInner::ScaleTextSizeAndBarHeight((CStatusBarModuleInner *)v3);
      *((_BYTE *)v2 + 16) = 1;
    }
  }
  else
  {
    v18 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)v2 + 1, (__int64 (__fastcall **)(char *))&v18) )
    {
      CStatusBarModuleInner::UpdateThemeOnViewIcons((CStatusBarModuleInner *)v3);
    }
    else if ( *((_UNKNOWN **)v2 + 1) != CHWNDView::TextSizeChangedId )
    {
      goto LABEL_28;
    }
    CStatusBarModuleInner::ScaleTextSizeAndBarHeight((CStatusBarModuleInner *)v3);
  }
LABEL_28:
  if ( !*((_BYTE *)v2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)v3, (__int64)v2);
  }
}
