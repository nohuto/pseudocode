/*
 * XREFs of ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x18013772C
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
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z @ 0x18013472C (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@W_ea_18013472C.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180134A30 (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180134B64 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$query_to@UIUnknown@@@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIUnknown@@@Z @ 0x180135C14 (--$query_to@UIUnknown@@@-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180137180 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z @ 0x1801373D0 (-ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180138D80 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     ?OnActionLink@CActivationErrorPopup@@QEAAXXZ @ 0x1801409E4 (-OnActionLink@CActivationErrorPopup@@QEAAXXZ.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18014173C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x180141848 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x180141968 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ @ 0x180141D38 (-WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801423F8 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CActivationErrorPopup::CreateAndShowMessageDialog(CActivationErrorPopup *this)
{
  int v2; // eax
  __int64 v3; // r8
  int v4; // ebx
  __int64 v5; // rax
  int v6; // esi
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int ErrorMessage; // eax
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // r8d
  HSTRING_HEADER *v14; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // r8
  int v16; // eax
  unsigned int v17; // r8d
  __int64 v18; // rdx
  PVOID Reserved1; // rbx
  unsigned int v20; // r8d
  HSTRING_HEADER *v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // r8
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned int v25; // r8d
  PVOID v26; // rbx
  unsigned int v27; // r8d
  HSTRING_HEADER *v28; // rax
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // r8
  int v30; // eax
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // r8
  unsigned __int64 v37; // r9
  __int64 v38; // rdx
  unsigned int v39; // edx
  int v40; // eax
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  unsigned __int16 **v43; // rcx
  int v44; // eax
  enum tagCOWAIT_FLAGS v45; // edx
  __int64 v46; // rdx
  unsigned int v47; // ebx
  unsigned __int16 v49[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v50; // [rsp+40h] [rbp-C8h] BYREF
  int v51[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v52; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+58h] [rbp-B0h] BYREF
  CMessageDialogHelper *v54; // [rsp+60h] [rbp-A8h] BYREF
  struct IUnknown *v55; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v56[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v57[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *v58; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-60h]
  __int64 v60; // [rsp+B0h] [rbp-58h]
  const unsigned __int16 *v61[3]; // [rsp+B8h] [rbp-50h] BYREF
  const unsigned __int16 *v62[3]; // [rsp+D0h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v64; // [rsp+100h] [rbp-8h]
  HSTRING_HEADER v65; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v54 = 0LL;
  LOBYTE(v51[0]) = 1;
  LOBYTE(v49[0]) = 0;
  LODWORD(v52) = 1;
  v50 = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v54,
         &v50,
         (unsigned int *)&v52,
         v49,
         v51);
  v4 = v2;
  if ( v2 >= 0 )
  {
    memset(v56, 0, sizeof(v56));
    v5 = *((_QWORD *)this + 3);
    v6 = -2147467259;
    v4 = -2147467259;
    v55 = 0LL;
    v49[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(v5 + 16),
            v3,
            (const unsigned __int16 **)&v55,
            v49)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v56,
                 (__int64)v55,
                 v49[0]),
          v4 < 0) )
    {
      v8 = (unsigned int)v4;
      v9 = 5707LL;
      goto LABEL_64;
    }
    v7 = CMessageDialogHelper::SetTitle(v54, v56[0]);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 5708LL;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v8);
      goto LABEL_65;
    }
    memset(v57, 0, sizeof(v57));
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v57);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v11 = 5711LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v57);
LABEL_65:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
      goto LABEL_66;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 3) + 28LL) )
    {
      v53 = 0LL;
      v64 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      v12 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v64, &v53);
      v4 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1656,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v12);
LABEL_14:
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v53);
        goto LABEL_10;
      }
      v52 = v53;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v52);
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)c_MessageDialogContentProp_ExtendedContent,
              v13);
      v16 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v52,
              (HSTRING)v14[1].Reserved.Reserved1,
              v15,
              1);
      v4 = v16;
      if ( v16 < 0 )
      {
        v18 = 5723LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v16);
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
        goto LABEL_14;
      }
      v50 = v57[0];
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&v50,
                    v17)[1].Reserved.Reserved1;
      v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v65,
              (const WCHAR **)c_MessageDialogContentProp_Primary,
              v20);
      v16 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v52,
              (HSTRING)v21[1].Reserved.Reserved1,
              v22,
              (__int64)Reserved1);
      v4 = v16;
      if ( v16 < 0 )
      {
        v18 = 5727LL;
        goto LABEL_17;
      }
      v58 = 0LL;
      v59 = 0LL;
      v60 = 0LL;
      v24 = *((_QWORD *)this + 3);
      v4 = -2147467259;
      v50 = 0LL;
      v49[0] = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              *(_DWORD *)(v24 + 28),
              v23,
              (const unsigned __int16 **)&v50,
              v49)
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v58,
                   (__int64)v50,
                   v49[0]),
            v4 < 0) )
      {
        v31 = (unsigned int)v4;
        v32 = 5730LL;
        goto LABEL_25;
      }
      v50 = v58;
      v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v65, (const WCHAR **)&v50, v25)[1].Reserved.Reserved1;
      v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink,
              v27);
      v30 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v52,
              (HSTRING)v28[1].Reserved.Reserved1,
              v29,
              (__int64)v26);
      v4 = v30;
      if ( v30 < 0 )
      {
        v31 = (unsigned int)v30;
        v32 = 5734LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v31);
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v58);
        goto LABEL_18;
      }
      v55 = 0LL;
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::query_to<IUnknown>(
        &v53,
        (__int64)&v55);
      v33 = CMessageDialogHelper::ConfigureProperties(v54, v55);
      v4 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x166B,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v33);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v55);
        goto LABEL_26;
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v55);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v58);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v53);
    }
    else
    {
      ErrorMessage = CMessageDialogHelper::SetContent(v54, v57[0]);
      v4 = ErrorMessage;
      if ( ErrorMessage < 0 )
      {
        v11 = 5744LL;
        goto LABEL_9;
      }
    }
    memset(v61, 0, sizeof(v61));
    v4 = -2147467259;
    v50 = 0LL;
    v49[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x3550u,
            v34,
            (const unsigned __int16 **)&v50,
            v49)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v61,
                 (__int64)v50,
                 v49[0]),
          v4 < 0) )
    {
      v37 = (unsigned int)v4;
      v38 = 5749LL;
      goto LABEL_34;
    }
    v35 = CMessageDialogHelper::AddButton((__int64)v54, 0x3550u, v61[0], 0);
    v4 = v35;
    if ( v35 < 0 )
    {
      v37 = (unsigned int)v35;
      v38 = 5750LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v38,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v37);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
      goto LABEL_10;
    }
    v39 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v39 )
    {
      v58 = 0LL;
      v59 = 0LL;
      v60 = 0LL;
      v4 = -2147467259;
      v50 = 0LL;
      v49[0] = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v39,
              v36,
              (const unsigned __int16 **)&v50,
              v49)
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v58,
                   (__int64)v50,
                   v49[0]),
            v4 < 0) )
      {
        v41 = (unsigned int)v4;
        v42 = 5756LL;
        goto LABEL_44;
      }
      v40 = CMessageDialogHelper::AddButton((__int64)v54, *(_DWORD *)(*((_QWORD *)this + 3) + 32LL), v58, 0);
      v4 = v40;
      if ( v40 < 0 )
      {
        v41 = (unsigned int)v40;
        v42 = 5757LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v42,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v41);
        v43 = &v58;
LABEL_45:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
        goto LABEL_35;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v58);
    }
    memset(v62, 0, sizeof(v62));
    v50 = 0LL;
    v49[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x2979u,
            v36,
            (const unsigned __int16 **)&v50,
            v49)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v62,
                 (__int64)v50,
                 v49[0]),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1682,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v62);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v57);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
      v4 = v6;
      goto LABEL_66;
    }
    v44 = CMessageDialogHelper::AddButton((__int64)v54, 0x2979u, v62[0], 1);
    v4 = v44;
    if ( v44 >= 0 )
    {
      v44 = CMessageDialogHelper::ShowMessageDialogAndWait(v54, v45);
      v4 = v44;
      if ( v44 >= 0 )
      {
        v47 = *((_DWORD *)v54 + 20);
        if ( *(_DWORD *)(*((_QWORD *)this + 3) + 28LL) && CMessageDialogHelper::WasHyperlinkClicked(v54) )
        {
          CActivationErrorPopup::OnActionLink(this);
        }
        else
        {
          v44 = CActivationErrorPopup::DoCommand(this, v47, 0LL);
          v4 = v44;
          if ( v44 < 0 )
          {
            v46 = 5776LL;
            goto LABEL_51;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v62);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v57);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
        v4 = 0;
        goto LABEL_66;
      }
      v46 = 5766LL;
    }
    else
    {
      v46 = 5763LL;
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v44);
    v43 = (unsigned __int16 **)v62;
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1647,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v2);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  return (unsigned int)v4;
}
