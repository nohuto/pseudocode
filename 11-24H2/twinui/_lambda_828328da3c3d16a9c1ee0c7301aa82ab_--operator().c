/*
 * XREFs of _lambda_828328da3c3d16a9c1ee0c7301aa82ab_::operator() @ 0x180361B48
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Internal::Input::IShellGesturesController____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::UI::Core::PointerEventArgs___ABI::Windows::UI::Core::IPointerEventArgs_____::_)(ABI::Windows::UI::Internal::Input::IShellGesturesController___ABI::Windows::UI::Core::IPointerEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs____Microsoft::WRL::FtmBase___lambda_828328da3c3d16a9c1ee0c7301aa82ab___1_ABI::Windows::UI::Internal::Input::IShellGesturesController___ABI::Windows::UI::Core::IPointerEventArgs___::Invoke @ 0x180361CA0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ABI--Windows--Foundation--_ea_180361CA0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18008AB58 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_828328da3c3d16a9c1ee0c7301aa82ab_::operator()(
        TouchpadGestureInputProvider **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall *v5)(__int64, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v6 = v5(a3, &v11);
  v7 = v6;
  if ( v6 >= 0
    && (LODWORD(v10) = 0,
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 72LL))(v11, &v10),
        v7 = v6,
        v6 >= 0) )
  {
    TouchpadGestureInputProvider::_OnPointerDown(*a1, v10);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v7;
}
