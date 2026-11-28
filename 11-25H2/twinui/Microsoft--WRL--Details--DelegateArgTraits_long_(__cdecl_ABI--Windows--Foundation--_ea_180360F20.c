/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Internal::Input::IShellGesturesController____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::UI::Core::PointerEventArgs___ABI::Windows::UI::Core::IPointerEventArgs_____::_)(ABI::Windows::UI::Internal::Input::IShellGesturesController___ABI::Windows::UI::Core::IPointerEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs____Microsoft::WRL::FtmBase___lambda_15233fa921a0119057d84212b646a627___1_ABI::Windows::UI::Internal::Input::IShellGesturesController___ABI::Windows::UI::Core::IPointerEventArgs___::Invoke @ 0x180360F20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_15233fa921a0119057d84212b646a627_::operator() @ 0x1800F701C (_lambda_15233fa921a0119057d84212b646a627_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180126BB0 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Internal::Input::IShellGesturesController____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::UI::Core::PointerEventArgs___ABI::Windows::UI::Core::IPointerEventArgs_____::___ABI::Windows::UI::Internal::Input::IShellGesturesController___ABI::Windows::UI::Core::IPointerEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs____Microsoft::WRL::FtmBase___lambda_15233fa921a0119057d84212b646a627___1_ABI::Windows::UI::Internal::Input::IShellGesturesController___ABI::Windows::UI::Core::IPointerEventArgs___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_15233fa921a0119057d84212b646a627_::operator()((TouchpadGestureInputProvider **)(a1 + 64), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
