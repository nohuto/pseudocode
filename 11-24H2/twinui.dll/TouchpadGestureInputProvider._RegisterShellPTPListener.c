/*
 * XREFs of ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z
 *     ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_15233fa921a0119057d84212b646a627___
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_2b54bda04e817165c9ec33a82a7565ad___
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchpadGestureInputProvider::_RegisterShellPTPListener(TouchpadGestureInputProvider *this, char a2)
{
  __int64 *v3; // rsi
  __int64 v4; // rcx
  HRESULT v5; // eax
  HSTRING v6; // rbx
  int ActivationFactory; // eax
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  int v13; // eax
  HSTRING v14; // rbx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, __int64, char *); // rbx
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, __int64, char *); // rbx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, __int64, char *); // rbx
  __int64 *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // [rsp+20h] [rbp-50h] BYREF
  __int64 v37; // [rsp+28h] [rbp-48h] BYREF
  __int64 v38; // [rsp+30h] [rbp-40h] BYREF
  __int64 v39; // [rsp+38h] [rbp-38h] BYREF
  TouchpadGestureInputProvider *v40; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (__int64 *)((char *)this + 48);
  v4 = *((_QWORD *)this + 6);
  if ( a2 )
  {
    if ( !v4 )
    {
      v38 = 0LL;
      string = 0LL;
      v5 = WindowsCreateStringReference(L"Windows.UI.Internal.Input.InputSite", 0x23u, &hstringHeader, &string);
      if ( v5 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
        __debugbreak();
      }
      v6 = string;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      ActivationFactory = RoGetActivationFactory(
                            (__int64)v6,
                            (__int64)&GUID_73f80911_7a51_5b0f_906b_f6402ea6c3cb,
                            (__int64)&v38);
      v8 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          81LL,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)ActivationFactory);
        v9 = v38;
        if ( v38 )
        {
          v38 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        return (unsigned int)v8;
      }
      v39 = 0LL;
      v11 = v38;
      v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      v13 = v12(v11, &v39);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          84LL,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)v13);
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        return (unsigned int)v8;
      }
      v36 = 0LL;
      string = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Internal.Input.ShellGesturesController",
        0x32u,
        0x31u);
      v14 = string;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      v15 = RoGetActivationFactory((__int64)v14, (__int64)&GUID_3780df43_d5c9_5c29_84d9_b05a2f2c6e54, (__int64)&v36);
      v8 = v15;
      if ( v15 < 0 )
      {
        v16 = (unsigned int)v15;
        v17 = 89LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        goto LABEL_33;
      }
      v18 = v36;
      v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v36 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      v20 = v19(v18, v39, v3);
      v8 = v20;
      if ( v20 < 0 )
      {
        v16 = (unsigned int)v20;
        v17 = 91LL;
        goto LABEL_32;
      }
      LOBYTE(v21) = 1;
      v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v3 + 72LL))(*v3, v21);
      v8 = v22;
      if ( v22 < 0 )
      {
        v16 = (unsigned int)v22;
        v17 = 93LL;
        goto LABEL_32;
      }
      v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v3 + 88LL))(*v3, 3LL);
      v8 = v23;
      if ( v23 < 0 )
      {
        v16 = (unsigned int)v23;
        v17 = 96LL;
        goto LABEL_32;
      }
      v24 = *v3;
      v25 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)*v3 + 96LL);
      v40 = this;
      v26 = wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab___(
              &v37,
              (__int64 *)&v40);
      v8 = v25(v24, *v26, (char *)this + 56);
      v27 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      if ( v8 < 0 )
      {
        v17 = 110LL;
LABEL_31:
        v16 = (unsigned int)v8;
        goto LABEL_32;
      }
      v28 = *v3;
      v29 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)*v3 + 112LL);
      v40 = this;
      v30 = wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_15233fa921a0119057d84212b646a627___(
              &v37,
              (__int64 *)&v40);
      v8 = v29(v28, *v30, (char *)this + 64);
      v31 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      if ( v8 < 0 )
      {
        v17 = 124LL;
        goto LABEL_31;
      }
      v32 = *v3;
      v33 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)*v3 + 128LL);
      v40 = this;
      v34 = wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_2b54bda04e817165c9ec33a82a7565ad___(
              &v37,
              (__int64 *)&v40);
      v8 = v33(v32, *v34, (char *)this + 72);
      v35 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      if ( v8 < 0 )
      {
        v17 = 138LL;
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    }
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 104LL))(v4, *((_QWORD *)this + 7));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v3 + 120LL))(*v3, *((_QWORD *)this + 8));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v3 + 136LL))(*v3, *((_QWORD *)this + 9));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  }
  return 0LL;
}
