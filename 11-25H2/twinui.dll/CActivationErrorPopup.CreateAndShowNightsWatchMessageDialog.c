/*
 * XREFs of ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z
 *     ??$query_to@UIUnknown@@@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIUnknown@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     ?WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog(
        CActivationErrorPopup *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rax
  int v8; // esi
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int ErrorMessage; // eax
  __int64 v13; // rdx
  int v14; // eax
  HSTRING_HEADER *v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r8
  int v17; // eax
  __int64 v18; // rdx
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r8
  __int64 v22; // r8
  unsigned __int64 v23; // rax
  PVOID v24; // rbx
  HSTRING_HEADER *v25; // rax
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // r8
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // r8
  unsigned __int64 v32; // xmm0_8
  __int64 v33; // rcx
  __int64 v34; // rax
  bool v35; // zf
  char v36; // al
  int v37; // eax
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  HSTRING_HEADER *p_hstringHeader; // rcx
  unsigned int v41; // edx
  int v42; // eax
  int v43; // eax
  enum tagCOWAIT_FLAGS v44; // edx
  __int64 v45; // rdx
  int v46; // ebx
  unsigned int v47; // ecx
  __int64 v48; // r8
  const wchar_t *v49; // r9
  unsigned int v50; // r8d
  int v51; // eax
  unsigned __int16 v53; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v54; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v55; // [rsp+40h] [rbp-C0h] BYREF
  int v56; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v57; // [rsp+50h] [rbp-B0h] BYREF
  CMessageDialogHelper *v58; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v59[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v60[3]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v61[3]; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v62[3]; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v65; // [rsp+D8h] [rbp-28h] BYREF
  HSTRING_HEADER v66; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v58 = 0LL;
  LOBYTE(v56) = 1;
  LOBYTE(v53) = 0;
  LODWORD(v54) = 1;
  v59[0] = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v58,
         (__int64 *)v59,
         (int *)&v54,
         (char *)&v53,
         (char *)&v56);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(v61, 0, sizeof(v61));
    v7 = *((_QWORD *)this + 3);
    v8 = -2147467259;
    v6 = -2147467259;
    v54 = 0LL;
    v53 = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(v7 + 16),
            v5,
            (const unsigned __int16 **)&v54,
            &v53)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (LPVOID *)v61,
                 (__int64)v54,
                 v53),
          v6 < 0) )
    {
      v10 = (unsigned int)v6;
      v11 = 5580LL;
      goto LABEL_92;
    }
    v9 = CMessageDialogHelper::SetTitle(v58, v61[0]);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 5581LL;
LABEL_92:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v10);
      goto LABEL_93;
    }
    memset(v60, 0, sizeof(v60));
    switch ( *(_DWORD *)(*((_QWORD *)this + 3) + 20LL) )
    {
      case 0x3558:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v60,
                         (HINSTANCE)&_ImageBase,
                         13683LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v13 = 5596LL;
          goto LABEL_12;
        }
        break;
      case 0x3561:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v60,
                         (HINSTANCE)&_ImageBase,
                         13684LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v13 = 5593LL;
          goto LABEL_12;
        }
        break;
      case 0x3571:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v60,
                         (HINSTANCE)&_ImageBase,
                         13685LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v13 = 5590LL;
          goto LABEL_12;
        }
        break;
      default:
        ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, v60);
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v13 = 5599LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
LABEL_13:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
LABEL_93:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
          goto LABEL_94;
        }
        break;
    }
    v55 = 0LL;
    v64 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v14 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v64, &v55);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5606LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v14);
LABEL_22:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v55);
      goto LABEL_13;
    }
    v54 = v55;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v54);
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)c_MessageDialogContentProp_ExtendedContent);
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
            (HSTRING)v15[1].Reserved.Reserved1,
            v16,
            1);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = 5611LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v17);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
      goto LABEL_22;
    }
    v59[0] = (unsigned __int16 *)v60[0];
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v59)[1].Reserved.Reserved1;
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v65,
            (const WCHAR **)c_MessageDialogContentProp_Primary);
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
            (HSTRING)v20[1].Reserved.Reserved1,
            v21,
            (__int64)Reserved1);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = 5615LL;
      goto LABEL_25;
    }
    v23 = *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) - 0x4B2E2B38F33F7FDBLL;
    if ( *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) == 0x4B2E2B38F33F7FDBLL )
    {
      v23 = _mm_srli_si128(*(__m128i *)(*((_QWORD *)this + 3) + 100LL), 8).m128i_u64[0] + 0x4BF7D1482BC0F16BLL;
    }
    if ( v23 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      v59[0] = 0LL;
      v53 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Eu,
              v22,
              (const unsigned __int16 **)v59,
              &v53)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &hstringHeader.Reserved.Reserved1,
                   (__int64)v59[0],
                   v53),
            v6 < 0) )
      {
        v28 = (unsigned int)v6;
        v29 = 5620LL;
        goto LABEL_36;
      }
      v59[0] = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
      v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)v59)[1].Reserved.Reserved1;
      v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v66,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink);
      v27 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
              (HSTRING)v25[1].Reserved.Reserved1,
              v26,
              (__int64)v24);
      v6 = v27;
      if ( v27 < 0 )
      {
        v28 = (unsigned int)v27;
        v29 = 5624LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v28);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_26;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v57 = 0LL;
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::query_to<IUnknown>(
      &v55,
      (__int64)&v57);
    v30 = CMessageDialogHelper::ConfigureProperties(v58, v57);
    v6 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5630LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v30);
LABEL_40:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v57);
      goto LABEL_26;
    }
    v32 = _mm_srli_si128(*(__m128i *)(*((_QWORD *)this + 3) + 100LL), 8).m128i_u64[0];
    v33 = *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) - 0x4B2E2B38F33F7FDBLL;
    if ( *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) == 0x4B2E2B38F33F7FDBLL )
    {
      v33 = v32 + 0x4BF7D1482BC0F16BLL;
    }
    if ( !v33 )
    {
      goto LABEL_48;
    }
    v34 = *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) - 0x4B2E2B38F33F7FDBLL;
    if ( *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) == 0x4B2E2B38F33F7FDBLL )
    {
      v34 = v32 + 0x49F7D1482BC0F16BLL;
    }
    v35 = v34 == 0;
    v36 = 0;
    if ( v35 )
    {
LABEL_48:
      v36 = 1;
    }
    if ( !v36 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      v59[0] = 0LL;
      v53 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Fu,
              v31,
              (const unsigned __int16 **)v59,
              &v53)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &hstringHeader.Reserved.Reserved1,
                   (__int64)v59[0],
                   v53),
            v6 < 0) )
      {
        v38 = (unsigned int)v6;
        v39 = 5635LL;
        goto LABEL_54;
      }
      v37 = CMessageDialogHelper::AddButton(
              (__int64)v58,
              13679,
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v37;
      if ( v37 < 0 )
      {
        v38 = (unsigned int)v37;
        v39 = 5636LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v39,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v38);
        p_hstringHeader = &hstringHeader;
LABEL_55:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_hstringHeader);
        goto LABEL_40;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v41 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v41 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      v59[0] = 0LL;
      v53 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v41,
              v31,
              (const unsigned __int16 **)v59,
              &v53)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   &hstringHeader.Reserved.Reserved1,
                   (__int64)v59[0],
                   v53),
            v6 < 0) )
      {
        v38 = (unsigned int)v6;
        v39 = 5643LL;
        goto LABEL_54;
      }
      v42 = CMessageDialogHelper::AddButton(
              (__int64)v58,
              *(_DWORD *)(*((_QWORD *)this + 3) + 32LL),
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v42;
      if ( v42 < 0 )
      {
        v38 = (unsigned int)v42;
        v39 = 5644LL;
        goto LABEL_54;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    memset(v62, 0, sizeof(v62));
    v59[0] = 0LL;
    v53 = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x356Cu,
            v31,
            (const unsigned __int16 **)v59,
            &v53)
      || (v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v62,
                 (__int64)v59[0],
                 v53),
          v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5648LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v62);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v55);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
      v6 = v8;
      goto LABEL_94;
    }
    v43 = CMessageDialogHelper::AddButton((__int64)v58, 13676, (const unsigned __int16 *)v62[0], 1);
    v6 = v43;
    if ( v43 >= 0 )
    {
      v43 = CMessageDialogHelper::ShowMessageDialogAndWait(v58, v44);
      v6 = v43;
      if ( v43 >= 0 )
      {
        v46 = *((_DWORD *)v58 + 20);
        if ( CMessageDialogHelper::WasHyperlinkClicked(v58) )
        {
          v46 = 13678;
        }
        if ( IsNightsWatchDesktopError(**((_DWORD **)this + 3)) )
        {
          v49 = 0LL;
          switch ( v46 )
          {
            case 13676:
              v49 = L"SAC_OKAY_BUTTON|";
              break;
            case 13677:
              v49 = L"SAC_SENDFEEDBACK_BUTTON|";
              break;
            case 13678:
              v49 = L"SAC_LEARNMORE_LINK|";
              break;
            case 13679:
              v49 = L"SAC_OPENSTORE_BUTTON|";
              break;
          }
          *(_OWORD *)v59 = *(_OWORD *)(v48 + 100);
          WldpTraceLoggingWDACBlockDialogShown((__int64)a2, v47, (__int64)v59, (__int64)v49);
        }
        v50 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL) - 13655;
        if ( v50 <= 0x19 )
        {
          v51 = 33554945;
          if ( _bittest(&v51, v50) )
          {
            a2 = 0LL;
          }
        }
        v43 = CActivationErrorPopup::DoCommand(this, v46, a2);
        v6 = v43;
        if ( v43 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v62);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v57);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v55);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v60);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
          v6 = 0;
          goto LABEL_94;
        }
        v45 = 5692LL;
      }
      else
      {
        v45 = 5652LL;
      }
    }
    else
    {
      v45 = 5649LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v45,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v43);
    p_hstringHeader = (HSTRING_HEADER *)v62;
    goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5576LL,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v4);
LABEL_94:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
  return (unsigned int)v6;
}
