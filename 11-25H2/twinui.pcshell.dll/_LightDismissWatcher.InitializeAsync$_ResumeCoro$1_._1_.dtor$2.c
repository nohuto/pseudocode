/*
 * XREFs of _LightDismissWatcher::InitializeAsync$_ResumeCoro$1_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UIProtocolActivatedEventArgs@Activation@ApplicationModel@Windows@@@winrt@@QEAA@XZ
 */

__int64 __fastcall LightDismissWatcher::InitializeAsync__ResumeCoro_1_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a2 + 192) + 32LL;
  return winrt::com_ptr<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs>::~com_ptr<Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs>(*(__int64 **)(a2 + 112));
}
