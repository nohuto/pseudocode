/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18037A328
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18013FB3C (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHActivateContext @ 0x180011684 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800116F4 (SHDeactivateContext.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800EEA08 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18018C35C (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801AE9B4 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D01AC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x1801D9F20 (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x180227D50 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3)
{
  struct DirectUI::Element *v4; // r15
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // r14d
  __int64 v8; // r9
  __int64 v9; // r9
  AccessibilityHelpers *v10; // rcx
  int TextScaleFactorFromRegistry; // eax
  int v12; // edi
  int v13; // ebx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  CAppControlHost *Descendent; // rsi
  struct DirectUI::Element *Int; // rbx
  DirectUI::Element *v19; // rcx
  struct DirectUI::Element *v21; // [rsp+38h] [rbp-29h] BYREF
  struct IAppControl *i; // [rsp+40h] [rbp-21h] BYREF
  struct DirectUI::Element *v23; // [rsp+48h] [rbp-19h] BYREF
  CCIDGroupControl *v24; // [rsp+50h] [rbp-11h] BYREF
  struct DirectUI::DUIXmlParser *v25; // [rsp+58h] [rbp-9h] BYREF
  struct DirectUI::DUIXmlParser *v26; // [rsp+60h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+7h] BYREF
  ULONG_PTR ulCookie; // [rsp+70h] [rbp+Fh] BYREF
  _QWORD v29[2]; // [rsp+78h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &CommonFileDialog_PopulateControls_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  ppvOut = 0LL;
  v4 = (struct DirectUI::Element *)this;
  v7 = IUnknown_QueryService(
         this[26],
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut);
  if ( v7 < 0 )
    goto LABEL_40;
  v29[0] = 0LL;
  v7 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, v29);
  if ( v7 < 0 )
    goto LABEL_39;
  v26 = 0LL;
  v7 = DUI_CreateParserFromResource(g_hinst, 0x19u, (enum DEVICE_SCALE_FACTOR)1, v8, 0LL, &v26);
  if ( v7 < 0 )
    goto LABEL_38;
  v25 = 0LL;
  v7 = DUI_CreateParserFromResource(g_hinst, 0x1Au, (enum DEVICE_SCALE_FACTOR)1, v9, 0LL, &v25);
  if ( v7 < 0 )
    goto LABEL_37;
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v10);
  v12 = 135;
  if ( TextScaleFactorFromRegistry > 150 )
    v12 = MulDiv(115, TextScaleFactorFromRegistry - 150, 75) + 135;
  for ( i = 0LL;
        (*(int (__fastcall **)(_QWORD, __int64, struct IAppControl **))(*(_QWORD *)v29[0] + 24LL))(v29[0], 1LL, &i) >= 0;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 16LL))(i) )
  {
    v13 = (*(__int64 (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 64LL))(i);
    if ( v13 )
      v4 = (struct DirectUI::Element *)this;
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 56LL))(i) )
    {
      if ( v13 )
      {
        v23 = 0LL;
        DirectUI::DUIXmlParser::CreateElement(v25, L"cidhostedcontrol", 0LL, v4, 0LL, &v23);
        if ( !v23 )
          continue;
        v16 = StrToID(L"ControlHost");
        Descendent = DirectUI::Element::FindDescendent(v23, v16);
        if ( (int)CAppControlHost::SetAppControl(Descendent, i) < 0 )
        {
          v19 = v23;
LABEL_34:
          DirectUI::Element::Destroy(v19, 1);
          continue;
        }
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 72LL))(i) )
          DirectUI::Element::SetLayoutPos(v23, 0);
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 80LL))(i) == 1 )
          DirectUI::Element::SetActive(Descendent, 0);
        DirectUI::Element::Add(v4, v23);
        if ( v12 > 135 )
          goto LABEL_25;
      }
      else
      {
        v21 = 0LL;
        if ( (int)CAppControlHost::Create(v4, 0LL, &v21) < 0 )
          continue;
        Descendent = v21;
        if ( (int)CAppControlHost::SetAppControl(v21, i) < 0 )
        {
          v19 = Descendent;
          goto LABEL_34;
        }
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 80LL))(i) == 1 )
          DirectUI::Element::SetActive(Descendent, 0);
        DirectUI::Element::SetAbsorbsShortcut(Descendent, 1);
        DirectUI::Element::Add(v4, Descendent);
        if ( v12 > 135 )
        {
LABEL_25:
          Int = (struct DirectUI::Element *)DirectUI::Value::CreateInt((unsigned int)v12, 1LL);
          v21 = 0LL;
          CValuePtr::Release(&v21);
          v21 = Int;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            Int);
          CValuePtr::Release(&v21);
          continue;
        }
      }
    }
    else
    {
      v24 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v26,
                  L"cidvisualgroup",
                  0LL,
                  (struct DirectUI::Element *)this,
                  0LL,
                  &v24) >= 0 )
      {
        CCIDGroupControl::SetAppControl(v24, i);
        CCIDGroupControl::SetLabelId((LPVOID *)v24, L"Label");
        v14 = StrToID(L"Group");
        v4 = DirectUI::Element::FindDescendent(v24, v14);
        DirectUI::Element::Add((DirectUI::Element *)this, v24);
        if ( v12 > 135 )
        {
          v15 = (struct DirectUI::Element *)DirectUI::Value::CreateInt((unsigned int)v12, 1LL);
          v23 = 0LL;
          CValuePtr::Release(&v23);
          v23 = v15;
          DirectUI::Element::SetValue(
            v4,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            v15);
          CValuePtr::Release(&v23);
        }
      }
    }
  }
  DirectUI::DUIXmlParser::Destroy(v25);
LABEL_37:
  DirectUI::DUIXmlParser::Destroy(v26);
LABEL_38:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v29[0] + 16LL))(v29[0]);
LABEL_39:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_40:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &CommonFileDialog_PopulateControls_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  DirectUI::Element::AddListener((DirectUI::Element *)this, (struct DirectUI::IElementListener *)(this + 25));
  if ( ulCookie )
    SHDeactivateContext(ulCookie);
  return (unsigned int)v7;
}
