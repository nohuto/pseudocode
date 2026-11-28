/*
 * XREFs of ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x1800A49F4
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x1800A48DC (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x180361D50 (-Shutdown@TouchpadGestureInputProvider@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_15233fa921a0119057d84212b646a627___ @ 0x1803618DC (wil--MakeAgileCallback_ABI--Windows--Foundation--ITypedEventHandler_ABI--Windows--UI--Internal--.c)
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_2b54bda04e817165c9ec33a82a7565ad___ @ 0x18036194C (wil--MakeAgileCallback_ABI--Windows--Foundation--ITypedEventHandler_ABI--Windows--U_ea_18036194C.c)
 *     wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab___ @ 0x1803619BC (wil--MakeAgileCallback_ABI--Windows--Foundation--ITypedEventHandler_ABI--Windows--U_ea_1803619BC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchpadGestureInputProvider::_RegisterShellPTPListener(TouchpadGestureInputProvider *this, char a2)
{
  __int64 *v3; // rsi
  __int64 v4; // rcx
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  HSTRING v8; // rbx
  int ActivationFactory; // eax
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  int v15; // eax
  HSTRING v16; // rbx
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdi
  __int64 (__fastcall *v27)(__int64, _QWORD, char *); // rbx
  _QWORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64, _QWORD, char *); // rbx
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 (__fastcall *v35)(__int64, _QWORD, char *); // rbx
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // [rsp+20h] [rbp-50h] BYREF
  __int64 v39; // [rsp+28h] [rbp-48h] BYREF
  __int64 v40; // [rsp+30h] [rbp-40h] BYREF
  __int64 v41; // [rsp+38h] [rbp-38h] BYREF
  TouchpadGestureInputProvider *v42; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (__int64 *)((char *)this + 48);
  v4 = *((_QWORD *)this + 6);
  if ( a2 )
  {
    if ( !v4 )
    {
      v40 = 0LL;
      string = 0LL;
      v5 = WindowsCreateStringReference(L"Windows.UI.Internal.Input.InputSite", 0x23u, &hstringHeader, &string);
      if ( v5 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
        __debugbreak();
      }
      v8 = string;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      ActivationFactory = RoGetActivationFactory(v8, &GUID_73f80911_7a51_5b0f_906b_f6402ea6c3cb, &v40);
      v10 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)ActivationFactory);
        v11 = v40;
        if ( v40 )
        {
          v40 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        return (unsigned int)v10;
      }
      v41 = 0LL;
      v13 = v40;
      v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      v15 = v14(v13, &v41);
      v10 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)v15);
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
        return (unsigned int)v10;
      }
      v38 = 0LL;
      string = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Internal.Input.ShellGesturesController",
        0x32u,
        0x31u);
      v16 = string;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      v17 = RoGetActivationFactory(v16, &GUID_3780df43_d5c9_5c29_84d9_b05a2f2c6e54, &v38);
      v10 = v17;
      if ( v17 < 0 )
      {
        v18 = (unsigned int)v17;
        v19 = 89LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        goto LABEL_33;
      }
      v20 = v38;
      v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v38 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      v22 = v21(v20, v41, v3);
      v10 = v22;
      if ( v22 < 0 )
      {
        v18 = (unsigned int)v22;
        v19 = 91LL;
        goto LABEL_32;
      }
      LOBYTE(v23) = 1;
      v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v3 + 72LL))(*v3, v23);
      v10 = v24;
      if ( v24 < 0 )
      {
        v18 = (unsigned int)v24;
        v19 = 93LL;
        goto LABEL_32;
      }
      v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v3 + 88LL))(*v3, 3LL);
      v10 = v25;
      if ( v25 < 0 )
      {
        v18 = (unsigned int)v25;
        v19 = 96LL;
        goto LABEL_32;
      }
      v26 = *v3;
      v27 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)*v3 + 96LL);
      v42 = this;
      v28 = (_QWORD *)wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab___(
                        &v39,
                        &v42);
      v10 = v27(v26, *v28, (char *)this + 56);
      v29 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      if ( v10 < 0 )
      {
        v19 = 110LL;
LABEL_31:
        v18 = (unsigned int)v10;
        goto LABEL_32;
      }
      v30 = *v3;
      v31 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)*v3 + 112LL);
      v42 = this;
      v32 = (_QWORD *)wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_15233fa921a0119057d84212b646a627___(
                        &v39,
                        &v42);
      v10 = v31(v30, *v32, (char *)this + 64);
      v33 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      if ( v10 < 0 )
      {
        v19 = 124LL;
        goto LABEL_31;
      }
      v34 = *v3;
      v35 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)*v3 + 128LL);
      v42 = this;
      v36 = (_QWORD *)wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_2b54bda04e817165c9ec33a82a7565ad___(
                        &v39,
                        &v42);
      v10 = v35(v34, *v36, (char *)this + 72);
      v37 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
      if ( v10 < 0 )
      {
        v19 = 138LL;
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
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
