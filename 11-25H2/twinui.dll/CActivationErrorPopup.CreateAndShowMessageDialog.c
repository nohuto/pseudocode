/*
 * XREFs of ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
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
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnActionLink@CActivationErrorPopup@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     ?WasHyperlinkClicked@CMessageDialogHelper@@QEAA_NXZ
 *     __security_check_cookie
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
  HSTRING_HEADER *v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // r8
  int v15; // eax
  __int64 v16; // rdx
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // r8
  __int64 v20; // r8
  __int64 v21; // rax
  PVOID v22; // rbx
  HSTRING_HEADER *v23; // rax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // r8
  int v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // r8
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  unsigned int v34; // edx
  int v35; // eax
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  LPVOID *v38; // rcx
  int v39; // eax
  enum tagCOWAIT_FLAGS v40; // edx
  __int64 v41; // rdx
  int v42; // ebx
  unsigned __int16 v44[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v45; // [rsp+40h] [rbp-C8h] BYREF
  int v46[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+58h] [rbp-B0h] BYREF
  CMessageDialogHelper *v49; // [rsp+60h] [rbp-A8h] BYREF
  struct IUnknown *v50; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v51[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v52[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *v53; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-60h]
  __int64 v55; // [rsp+B0h] [rbp-58h]
  LPVOID v56[3]; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v57[3]; // [rsp+D0h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v59; // [rsp+100h] [rbp-8h]
  HSTRING_HEADER v60; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v49 = 0LL;
  LOBYTE(v46[0]) = 1;
  LOBYTE(v44[0]) = 0;
  LODWORD(v47) = 1;
  v45 = 0LL;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v49,
         (__int64 *)&v45,
         (int *)&v47,
         (char *)v44,
         (char *)v46);
  v4 = v2;
  if ( v2 >= 0 )
  {
    memset(v51, 0, sizeof(v51));
    v5 = *((_QWORD *)this + 3);
    v6 = -2147467259;
    v4 = -2147467259;
    v50 = 0LL;
    v44[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(v5 + 16),
            v3,
            (const unsigned __int16 **)&v50,
            v44)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (LPVOID *)v51,
                 (__int64)v50,
                 v44[0]),
          v4 < 0) )
    {
      v8 = (unsigned int)v4;
      v9 = 5707LL;
      goto LABEL_64;
    }
    v7 = CMessageDialogHelper::SetTitle(v49, v51[0]);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 5708LL;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v8);
      goto LABEL_65;
    }
    memset(v52, 0, sizeof(v52));
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, (LPVOID *)v52);
    v4 = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      v11 = 5711LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v52);
LABEL_65:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v51);
      goto LABEL_66;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 3) + 28LL) )
    {
      v48 = 0LL;
      v59 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      v12 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v59, &v48);
      v4 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5718LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v12);
LABEL_14:
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v48);
        goto LABEL_10;
      }
      v47 = v48;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v47);
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)c_MessageDialogContentProp_ExtendedContent);
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
              (HSTRING)v13[1].Reserved.Reserved1,
              v14,
              1);
      v4 = v15;
      if ( v15 < 0 )
      {
        v16 = 5723LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v15);
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
        goto LABEL_14;
      }
      v45 = v52[0];
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v45)[1].Reserved.Reserved1;
      v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v60,
              (const WCHAR **)c_MessageDialogContentProp_Primary);
      v15 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
              (HSTRING)v18[1].Reserved.Reserved1,
              v19,
              (__int64)Reserved1);
      v4 = v15;
      if ( v15 < 0 )
      {
        v16 = 5727LL;
        goto LABEL_17;
      }
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0LL;
      v21 = *((_QWORD *)this + 3);
      v4 = -2147467259;
      v45 = 0LL;
      v44[0] = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              *(_DWORD *)(v21 + 28),
              v20,
              (const unsigned __int16 **)&v45,
              v44)
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (LPVOID *)&v53,
                   (__int64)v45,
                   v44[0]),
            v4 < 0) )
      {
        v26 = (unsigned int)v4;
        v27 = 5730LL;
        goto LABEL_25;
      }
      v45 = v53;
      v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)&v45)[1].Reserved.Reserved1;
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink);
      v25 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
              (HSTRING)v23[1].Reserved.Reserved1,
              v24,
              (__int64)v22);
      v4 = v25;
      if ( v25 < 0 )
      {
        v26 = (unsigned int)v25;
        v27 = 5734LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v26);
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
        goto LABEL_18;
      }
      v50 = 0LL;
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::query_to<IUnknown>(
        &v48,
        (__int64)&v50);
      v28 = CMessageDialogHelper::ConfigureProperties(v49, v50);
      v4 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5739LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v28);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v50);
        goto LABEL_26;
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v50);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v48);
    }
    else
    {
      ErrorMessage = CMessageDialogHelper::SetContent(v49, v52[0]);
      v4 = ErrorMessage;
      if ( ErrorMessage < 0 )
      {
        v11 = 5744LL;
        goto LABEL_9;
      }
    }
    memset(v56, 0, sizeof(v56));
    v4 = -2147467259;
    v45 = 0LL;
    v44[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x3550u,
            v29,
            (const unsigned __int16 **)&v45,
            v44)
      || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v56,
                 (__int64)v45,
                 v44[0]),
          v4 < 0) )
    {
      v32 = (unsigned int)v4;
      v33 = 5749LL;
      goto LABEL_34;
    }
    v30 = CMessageDialogHelper::AddButton((__int64)v49, 13648, (const unsigned __int16 *)v56[0], 0);
    v4 = v30;
    if ( v30 < 0 )
    {
      v32 = (unsigned int)v30;
      v33 = 5750LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v33,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v32);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
      goto LABEL_10;
    }
    v34 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v34 )
    {
      v53 = 0LL;
      v54 = 0LL;
      v55 = 0LL;
      v4 = -2147467259;
      v45 = 0LL;
      v44[0] = 0;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v34,
              v31,
              (const unsigned __int16 **)&v45,
              v44)
        || (v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (LPVOID *)&v53,
                   (__int64)v45,
                   v44[0]),
            v4 < 0) )
      {
        v36 = (unsigned int)v4;
        v37 = 5756LL;
        goto LABEL_44;
      }
      v35 = CMessageDialogHelper::AddButton((__int64)v49, *(_DWORD *)(*((_QWORD *)this + 3) + 32LL), v53, 0);
      v4 = v35;
      if ( v35 < 0 )
      {
        v36 = (unsigned int)v35;
        v37 = 5757LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v37,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v36);
        v38 = (LPVOID *)&v53;
LABEL_45:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
        goto LABEL_35;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
    }
    memset(v57, 0, sizeof(v57));
    v45 = 0LL;
    v44[0] = 0;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x2979u,
            v31,
            (const unsigned __int16 **)&v45,
            v44)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v57,
                 (__int64)v45,
                 v44[0]),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5762LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v57);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v52);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v51);
      v4 = v6;
      goto LABEL_66;
    }
    v39 = CMessageDialogHelper::AddButton((__int64)v49, 10617, (const unsigned __int16 *)v57[0], 1);
    v4 = v39;
    if ( v39 >= 0 )
    {
      v39 = CMessageDialogHelper::ShowMessageDialogAndWait(v49, v40);
      v4 = v39;
      if ( v39 >= 0 )
      {
        v42 = *((_DWORD *)v49 + 20);
        if ( *(_DWORD *)(*((_QWORD *)this + 3) + 28LL) && CMessageDialogHelper::WasHyperlinkClicked(v49) )
        {
          CActivationErrorPopup::OnActionLink(this);
        }
        else
        {
          v39 = CActivationErrorPopup::DoCommand(this, v42, 0LL);
          v4 = v39;
          if ( v39 < 0 )
          {
            v41 = 5776LL;
            goto LABEL_51;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v57);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v52);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v51);
        v4 = 0;
        goto LABEL_66;
      }
      v41 = 5766LL;
    }
    else
    {
      v41 = 5763LL;
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v39);
    v38 = v57;
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5703LL,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v2);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  return (unsigned int)v4;
}
