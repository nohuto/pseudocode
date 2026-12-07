/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHActivateContext
 *     SHDeactivateContext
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
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  CAppControlHost *Descendent; // rsi
  __int64 v18; // rdx
  struct DirectUI::Element *Int; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdx
  struct DirectUI::Element *v23; // [rsp+38h] [rbp-29h] BYREF
  struct IAppControl *i; // [rsp+40h] [rbp-21h] BYREF
  __int64 v25; // [rsp+48h] [rbp-19h] BYREF
  CCIDGroupControl *v26; // [rsp+50h] [rbp-11h] BYREF
  struct DirectUI::DUIXmlParser *v27; // [rsp+58h] [rbp-9h] BYREF
  struct DirectUI::DUIXmlParser *v28; // [rsp+60h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+7h] BYREF
  ULONG_PTR ulCookie; // [rsp+70h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+78h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &CommonFileDialog_PopulateControls_Start, a3, 1u, &v31);
  }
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
  {
    goto LABEL_40;
  }
  v31.Ptr = 0LL;
  v7 = (*(__int64 (__fastcall **)(void *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v31);
  if ( v7 < 0 )
  {
    goto LABEL_39;
  }
  v28 = 0LL;
  v7 = DUI_CreateParserFromResource((__int64)g_hinst, 25, (enum DEVICE_SCALE_FACTOR)1, v8, 0LL, &v28);
  if ( v7 < 0 )
  {
    goto LABEL_38;
  }
  v27 = 0LL;
  v7 = DUI_CreateParserFromResource((__int64)g_hinst, 26, (enum DEVICE_SCALE_FACTOR)1, v9, 0LL, &v27);
  if ( v7 < 0 )
  {
    goto LABEL_37;
  }
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v10);
  v12 = 135;
  if ( TextScaleFactorFromRegistry > 150 )
  {
    v12 = MulDiv(115, TextScaleFactorFromRegistry - 150, 75) + 135;
  }
  for ( i = 0LL;
        (*(int (__fastcall **)(ULONGLONG, __int64, struct IAppControl **))(*(_QWORD *)v31.Ptr + 24LL))(v31.Ptr, 1LL, &i) >= 0;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 16LL))(i) )
  {
    v13 = (*(__int64 (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 64LL))(i);
    if ( v13 )
    {
      v4 = (struct DirectUI::Element *)this;
    }
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 56LL))(i) )
    {
      if ( v13 )
      {
        v25 = 0LL;
        DirectUI::DUIXmlParser::CreateElement(
          (__int64)v27,
          (__int64)L"cidhostedcontrol",
          0LL,
          (__int64)v4,
          0LL,
          (__int64)&v25);
        if ( !v25 )
        {
          continue;
        }
        v16 = StrToID((__int64)L"ControlHost");
        Descendent = (CAppControlHost *)DirectUI::Element::FindDescendent(v25, v16);
        if ( (int)CAppControlHost::SetAppControl(Descendent, i) < 0 )
        {
          v20 = v25;
LABEL_34:
          LOBYTE(v18) = 1;
          DirectUI::Element::Destroy(v20, v18);
          continue;
        }
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 72LL))(i) )
        {
          DirectUI::Element::SetLayoutPos(v25, 0LL);
        }
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 80LL))(i) == 1 )
        {
          DirectUI::Element::SetActive((__int64)Descendent, 0LL);
        }
        DirectUI::Element::Add((__int64)v4, v25);
        if ( v12 > 135 )
        {
          goto LABEL_25;
        }
      }
      else
      {
        v23 = 0LL;
        if ( (int)CAppControlHost::Create(v4, 0LL, &v23) < 0 )
        {
          continue;
        }
        Descendent = v23;
        if ( (int)CAppControlHost::SetAppControl(v23, i) < 0 )
        {
          v20 = (__int64)Descendent;
          goto LABEL_34;
        }
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 80LL))(i) == 1 )
        {
          DirectUI::Element::SetActive((__int64)Descendent, 0LL);
        }
        LOBYTE(v21) = 1;
        DirectUI::Element::SetAbsorbsShortcut((__int64)Descendent, v21);
        DirectUI::Element::Add((__int64)v4, (__int64)Descendent);
        if ( v12 > 135 )
        {
LABEL_25:
          Int = (struct DirectUI::Element *)DirectUI::Value::CreateInt((unsigned int)v12, 1LL);
          v23 = 0LL;
          CValuePtr::Release((CValuePtr *)&v23);
          v23 = Int;
          DirectUI::Element::SetValue((__int64)Descendent, (__int64)DirectUI::Element::WidthProp, 1LL, (__int64)Int);
          CValuePtr::Release((CValuePtr *)&v23);
          continue;
        }
      }
    }
    else
    {
      v26 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  (__int64)v28,
                  (__int64)L"cidvisualgroup",
                  0LL,
                  (__int64)this,
                  0LL,
                  (__int64)&v26) >= 0 )
      {
        CCIDGroupControl::SetAppControl(v26, i);
        CCIDGroupControl::SetLabelId((LPVOID *)v26, L"Label");
        v14 = StrToID((__int64)L"Group");
        v4 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v26, v14);
        DirectUI::Element::Add((__int64)this, (__int64)v26);
        if ( v12 > 135 )
        {
          v15 = DirectUI::Value::CreateInt((unsigned int)v12, 1LL);
          v25 = 0LL;
          CValuePtr::Release((CValuePtr *)&v25);
          v25 = v15;
          DirectUI::Element::SetValue((__int64)v4, (__int64)DirectUI::Element::WidthProp, 1LL, v15);
          CValuePtr::Release((CValuePtr *)&v25);
        }
      }
    }
  }
  DirectUI::DUIXmlParser::Destroy((__int64)v27);
LABEL_37:
  DirectUI::DUIXmlParser::Destroy((__int64)v28);
LABEL_38:
  (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v31.Ptr + 16LL))(v31.Ptr);
LABEL_39:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_40:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &CommonFileDialog_PopulateControls_Stop, v6, 1u, &v31);
  }
  DirectUI::Element::AddListener((__int64)this, (__int64)(this + 25));
  if ( ulCookie )
  {
    SHDeactivateContext(ulCookie);
  }
  return (unsigned int)v7;
}
