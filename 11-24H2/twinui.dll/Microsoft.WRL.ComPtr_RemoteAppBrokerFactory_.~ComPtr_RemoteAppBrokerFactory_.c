/*
 * XREFs of ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_760615a86f7bbdefc07fe0e92a446f56_::operator()_::_1_::dtor$1
 *     _CDCompAbstractThumbnail::_InitializeVariable__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32____::_1_::dtor$1
 *     _CSoftLandingXmlParser::BuildQueryList_::_1_::dtor$3
 *     _Microsoft::WRL::Details::MakeAndInitialize_CImmersiveShellHookService_IUnknown__::_1_::dtor$2
 *     _ModalWindowExperienceManager::_WrapEventArgsIfNecessary_::_1_::dtor$7
 *     _OOBEExperienceManager::_ToggleDebuggingMode_::_1_::dtor$1
 *     _TouchpadGestureInputProvider::_RegisterShellPTPListener_::_1_::dtor$7
 *     _wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::UI::Internal::Input::ShellGesturesController___ABI::Windows::UI::Core::PointerEventArgs_____lambda_828328da3c3d16a9c1ee0c7301aa82ab____::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
