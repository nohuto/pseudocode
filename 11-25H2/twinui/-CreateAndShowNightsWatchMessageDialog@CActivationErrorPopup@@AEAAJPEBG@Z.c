/*
 * XREFs of ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18013807C
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x1801375FC (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z @ 0x1800A797C (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHS.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E50C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012EAE0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z @ 0x18013472C (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@W_ea_18013472C.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180134A30 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180134B64 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$query_to@UIUnknown@@@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIUnknown@@@Z @ 0x180135C14 (--$query_to@UIUnknown@@@-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180137180 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z @ 0x1801373D0 (-ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180138D80 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z @ 0x18014039C (-IsNightsWatchDesktopError@@YA_NJ@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x180141848 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x180141968 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ @ 0x180141D38 (-WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801423F8 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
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
  unsigned int v15; // r8d
  HSTRING_HEADER *v16; // rax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r8
  int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  PVOID Reserved1; // rbx
  unsigned int v22; // r8d
  HSTRING_HEADER *v23; // rax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // r8
  __int64 v25; // r8
  unsigned __int64 v26; // rax
  unsigned int v27; // r8d
  PVOID v28; // rbx
  unsigned int v29; // r8d
  HSTRING_HEADER *v30; // rax
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // r8
  int v32; // eax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // r8
  unsigned __int64 v37; // xmm0_8
  __int64 v38; // rcx
  __int64 v39; // rax
  bool v40; // zf
  char v41; // al
  int v42; // eax
  unsigned __int64 v43; // r9
  __int64 v44; // rdx
  HSTRING_HEADER *p_hstringHeader; // rcx
  unsigned int v46; // edx
  int v47; // eax
  int v48; // eax
  enum tagCOWAIT_FLAGS v49; // edx
  __int64 v50; // rdx
  unsigned int v51; // ebx
  int v52; // ecx
  __int64 v53; // r8
  const unsigned __int16 *v54; // r9
  unsigned int v55; // r8d
  int v56; // eax
  unsigned __int16 v58; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v59; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v60; // [rsp+40h] [rbp-C0h] BYREF
  int v61; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v62; // [rsp+50h] [rbp-B0h] BYREF
  CMessageDialogHelper *v63; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v64[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR *v65[3]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v66[3]; // [rsp+88h] [rbp-78h] BYREF
  const unsigned __int16 *v67[3]; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v70; // [rsp+D8h] [rbp-28h] BYREF
  HSTRING_HEADER v71; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v63 = 0LL;
  LOBYTE(v61) = 1;
  LOBYTE(v58) = 0;
  LODWORD(v59) = 1;
  v64[0] = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v63,
         v64,
         (unsigned int *)&v59,
         &v58,
         &v61);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(v66, 0, sizeof(v66));
    v7 = *((_QWORD *)this + 3);
    v8 = -2147467259;
    v6 = -2147467259;
    v59 = 0LL;
    v58 = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(v7 + 16),
            v5,
            (const unsigned __int16 **)&v59,
            &v58)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v66,
                 (__int64)v59,
                 v58),
          v6 < 0) )
    {
      v10 = (unsigned int)v6;
      v11 = 5580LL;
      goto LABEL_92;
    }
    v9 = CMessageDialogHelper::SetTitle(v63, v66[0]);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 5581LL;
LABEL_92:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v10);
      goto LABEL_93;
    }
    memset(v65, 0, sizeof(v65));
    switch ( *(_DWORD *)(*((_QWORD *)this + 3) + 20LL) )
    {
      case 0x3558:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         v65,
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
                         v65,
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
                         v65,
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
        ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v65);
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v13 = 5599LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
LABEL_13:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
LABEL_93:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v66);
          goto LABEL_94;
        }
        break;
    }
    v60 = 0LL;
    v69 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v14 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v69, &v60);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E6,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v14);
LABEL_22:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v60);
      goto LABEL_13;
    }
    v59 = v60;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v59);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)c_MessageDialogContentProp_ExtendedContent,
            v15);
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v59,
            (HSTRING)v16[1].Reserved.Reserved1,
            v17,
            1);
    v6 = v18;
    if ( v18 < 0 )
    {
      v20 = 5611LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v18);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      goto LABEL_22;
    }
    v64[0] = (unsigned __int16 *)v65[0];
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v64, v19)[1].Reserved.Reserved1;
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v70,
            (const WCHAR **)c_MessageDialogContentProp_Primary,
            v22);
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v59,
            (HSTRING)v23[1].Reserved.Reserved1,
            v24,
            (__int64)Reserved1);
    v6 = v18;
    if ( v18 < 0 )
    {
      v20 = 5615LL;
      goto LABEL_25;
    }
    v26 = *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) - 0x4B2E2B38F33F7FDBLL;
    if ( *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) == 0x4B2E2B38F33F7FDBLL )
      v26 = _mm_srli_si128(*(__m128i *)(*((_QWORD *)this + 3) + 100LL), 8).m128i_u64[0] + 0x4BF7D1482BC0F16BLL;
    if ( v26 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      v64[0] = 0LL;
      v58 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Eu,
              v25,
              (const unsigned __int16 **)v64,
              &v58)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v64[0],
                   v58),
            v6 < 0) )
      {
        v33 = (unsigned int)v6;
        v34 = 5620LL;
        goto LABEL_36;
      }
      v64[0] = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
      v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v70, (const WCHAR **)v64, v27)[1].Reserved.Reserved1;
      v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v71,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink,
              v29);
      v32 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v59,
              (HSTRING)v30[1].Reserved.Reserved1,
              v31,
              (__int64)v28);
      v6 = v32;
      if ( v32 < 0 )
      {
        v33 = (unsigned int)v32;
        v34 = 5624LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v34,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v33);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_26;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v62 = 0LL;
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::query_to<IUnknown>(
      &v60,
      (__int64)&v62);
    v35 = CMessageDialogHelper::ConfigureProperties(v63, v62);
    v6 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15FE,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v35);
LABEL_40:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v62);
      goto LABEL_26;
    }
    v37 = _mm_srli_si128(*(__m128i *)(*((_QWORD *)this + 3) + 100LL), 8).m128i_u64[0];
    v38 = *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) - 0x4B2E2B38F33F7FDBLL;
    if ( *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) == 0x4B2E2B38F33F7FDBLL )
      v38 = v37 + 0x4BF7D1482BC0F16BLL;
    if ( !v38 )
      goto LABEL_48;
    v39 = *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) - 0x4B2E2B38F33F7FDBLL;
    if ( *(_QWORD *)(*((_QWORD *)this + 3) + 100LL) == 0x4B2E2B38F33F7FDBLL )
      v39 = v37 + 0x49F7D1482BC0F16BLL;
    v40 = v39 == 0;
    v41 = 0;
    if ( v40 )
LABEL_48:
      v41 = 1;
    if ( !v41 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      v64[0] = 0LL;
      v58 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Fu,
              v36,
              (const unsigned __int16 **)v64,
              &v58)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v64[0],
                   v58),
            v6 < 0) )
      {
        v43 = (unsigned int)v6;
        v44 = 5635LL;
        goto LABEL_54;
      }
      v42 = CMessageDialogHelper::AddButton(
              (__int64)v63,
              0x356Fu,
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v42;
      if ( v42 < 0 )
      {
        v43 = (unsigned int)v42;
        v44 = 5636LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v44,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v43);
        p_hstringHeader = &hstringHeader;
LABEL_55:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_hstringHeader);
        goto LABEL_40;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v46 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v46 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      v64[0] = 0LL;
      v58 = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v46,
              v36,
              (const unsigned __int16 **)v64,
              &v58)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v64[0],
                   v58),
            v6 < 0) )
      {
        v43 = (unsigned int)v6;
        v44 = 5643LL;
        goto LABEL_54;
      }
      v47 = CMessageDialogHelper::AddButton(
              (__int64)v63,
              *(_DWORD *)(*((_QWORD *)this + 3) + 32LL),
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v47;
      if ( v47 < 0 )
      {
        v43 = (unsigned int)v47;
        v44 = 5644LL;
        goto LABEL_54;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    memset(v67, 0, sizeof(v67));
    v64[0] = 0LL;
    v58 = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x356Cu,
            v36,
            (const unsigned __int16 **)v64,
            &v58)
      || (v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v67,
                 (__int64)v64[0],
                 v58),
          v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1610,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v60);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v66);
      v6 = v8;
      goto LABEL_94;
    }
    v48 = CMessageDialogHelper::AddButton((__int64)v63, 0x356Cu, v67[0], 1);
    v6 = v48;
    if ( v48 >= 0 )
    {
      v48 = CMessageDialogHelper::ShowMessageDialogAndWait(v63, v49);
      v6 = v48;
      if ( v48 >= 0 )
      {
        v51 = *((_DWORD *)v63 + 20);
        if ( CMessageDialogHelper::WasHyperlinkClicked(v63) )
          v51 = 13678;
        if ( IsNightsWatchDesktopError(**((_DWORD **)this + 3)) )
        {
          v54 = 0LL;
          switch ( v51 )
          {
            case 0x356Cu:
              v54 = L"SAC_OKAY_BUTTON|";
              break;
            case 0x356Du:
              v54 = L"SAC_SENDFEEDBACK_BUTTON|";
              break;
            case 0x356Eu:
              v54 = L"SAC_LEARNMORE_LINK|";
              break;
            case 0x356Fu:
              v54 = L"SAC_OPENSTORE_BUTTON|";
              break;
          }
          *(_OWORD *)v64 = *(_OWORD *)(v53 + 100);
          WldpTraceLoggingWDACBlockDialogShown(a2, v52, (struct _GUID *)v64, v54);
        }
        v55 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL) - 13655;
        if ( v55 <= 0x19 )
        {
          v56 = 33554945;
          if ( _bittest(&v56, v55) )
            a2 = 0LL;
        }
        v48 = CActivationErrorPopup::DoCommand(this, v51, a2);
        v6 = v48;
        if ( v48 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v62);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v60);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v65);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v66);
          v6 = 0;
          goto LABEL_94;
        }
        v50 = 5692LL;
      }
      else
      {
        v50 = 5652LL;
      }
    }
    else
    {
      v50 = 5649LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v50,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v48);
    p_hstringHeader = (HSTRING_HEADER *)v67;
    goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15C8,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v4);
LABEL_94:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
  return (unsigned int)v6;
}
