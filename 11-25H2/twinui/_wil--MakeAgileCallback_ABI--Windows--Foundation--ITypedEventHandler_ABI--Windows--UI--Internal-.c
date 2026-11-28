/*
 * XREFs of _wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab____::_1_::dtor$0 @ 0x1803C3286
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FC7C4 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(*(_QWORD **)(a2 + 64));
  }
  return result;
}
