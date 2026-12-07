/*
 * XREFs of ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z
 *     ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z
 *     ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHActivateContext
 *     SHDeactivateContext
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSaveControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r12d
  int v6; // r15d
  int v7; // r14d
  HDC DC; // rdi
  CAppControlHost *v9; // rbx
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rax
  CAppControlHost *v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  CCIDGroupControl *v16; // rsi
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rsi
  LONG cx; // ebx
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  __int64 v24; // rax
  CCIDGroupControl *v25; // rbx
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rsi
  LONG v28; // ebx
  int (__fastcall *v29)(void *, struct IAppControl **); // rbx
  unsigned __int16 v30; // ax
  __int64 v31; // rax
  CAppControlHost *v32; // rbx
  CAppControlHost *v34; // [rsp+38h] [rbp-29h]
  CAppControlHost *v35; // [rsp+40h] [rbp-21h]
  HDC v36; // [rsp+48h] [rbp-19h] BYREF
  struct IAppControl *v37; // [rsp+50h] [rbp-11h] BYREF
  struct DirectUI::Element *v38; // [rsp+58h] [rbp-9h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-1h] BYREF
  struct DirectUI::DUIXmlParser *v40; // [rsp+68h] [rbp+7h] BYREF
  int v41; // [rsp+70h] [rbp+Fh] BYREF
  struct IAppControl *v42; // [rsp+78h] [rbp+17h] BYREF
  ULONG_PTR ulCookie; // [rsp+80h] [rbp+1Fh] BYREF

  v40 = 0LL;
  v5 = 1;
  v6 = DUI_CreateParserFromResource((__int64)g_hinst, 26, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, &v40);
  if ( v6 >= 0 )
  {
    v38 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(
      (__int64)v40,
      (__int64)L"CIDSaveControls",
      0LL,
      (__int64)this,
      0LL,
      (__int64)&v38);
    v7 = -1;
    DC = GetDC(0LL);
    v36 = DC;
    v9 = 0LL;
    v34 = 0LL;
    ulCookie = 0LL;
    SHActivateContext(&ulCookie);
    ppvOut = 0LL;
    v6 = IUnknown_QueryService(
           this[25],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v6 >= 0 )
    {
      v41 = 0;
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v41) < 0 || (v41 & 0x2000) == 0 )
      {
        v5 = 0;
      }
      v37 = 0LL;
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v37) >= 0 )
      {
        v10 = StrToID((__int64)L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent((__int64)v38, v10);
        v12 = element_cast<CAppControlHost>(Descendent);
        v13 = (CAppControlHost *)v12;
        v34 = (CAppControlHost *)v12;
        if ( v5 )
        {
          DirectUI::Element::SetDirection(v12, 0LL);
        }
        v14 = StrToID((__int64)L"SaveDialogFileName");
        v15 = DirectUI::Element::FindDescendent((__int64)v38, v14);
        v16 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v15);
        if ( (int)CAppControlHost::SetAppControl(v13, v37) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v16, v37);
          CCIDGroupControl::SetLabelId((LPVOID *)v16, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v16, L"FileNameControlHost");
          v17 = StrToID((__int64)L"SaveDialogLabel");
          v18 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v16, v17);
          cx = DUI_GetNonClippedContentStringSize(DC, v18).cx;
          if ( (int)DirectUI::Element::GetWidth((__int64)v18) < cx && cx > -1 )
          {
            v7 = cx;
          }
          v13 = v34;
        }
        this[26] = (IUnknown *)v13;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v37 + 16LL))(v37);
      }
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v37) >= 0 )
      {
        v20 = StrToID((__int64)L"FileTypeControlHost");
        v21 = DirectUI::Element::FindDescendent((__int64)v38, v20);
        v22 = element_cast<CAppControlHost>(v21);
        v35 = (CAppControlHost *)v22;
        if ( v5 )
        {
          DirectUI::Element::SetDirection(v22, 0LL);
        }
        v23 = StrToID((__int64)L"SaveDialogFileType");
        v24 = DirectUI::Element::FindDescendent((__int64)v38, v23);
        v25 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v24);
        if ( (int)CAppControlHost::SetAppControl(v35, v37) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v25, v37);
          CCIDGroupControl::SetLabelId((LPVOID *)v25, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v25, L"FileTypeControlHost");
          v26 = StrToID((__int64)L"SaveDialogLabel");
          v27 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v25, v26);
          v28 = DUI_GetNonClippedContentStringSize(DC, v27).cx;
          if ( (int)DirectUI::Element::GetWidth((__int64)v27) < v28 && v28 > v7 )
          {
            v7 = v28;
          }
        }
        this[27] = (IUnknown *)v35;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v37 + 16LL))(v37);
      }
      v42 = 0LL;
      v29 = *(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 128LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      if ( v29(ppvOut, &v42) >= 0 )
      {
        v30 = StrToID((__int64)L"FileProtectionControlHost");
        v31 = DirectUI::Element::FindDescendent((__int64)v38, v30);
        v32 = (CAppControlHost *)element_cast<CAppControlHost>(v31);
        CAppControlHost::SetAppControl(v32, v42);
        this[28] = (IUnknown *)v32;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      v9 = v34;
    }
    UpdateSaveDialogLabelsWidth(v38, v7);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::Add((__int64)this, (__int64)v38);
      if ( v6 >= 0 )
      {
        SetFocus(*((HWND *)v9 + 26));
      }
    }
    if ( ulCookie )
    {
      SHDeactivateContext(ulCookie);
    }
    DirectUI::DUIXmlParser::Destroy((__int64)v40);
    wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v36);
  }
  return (unsigned int)v6;
}
