/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1_::_1_::dtor$11
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$enable_shared_from_this@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@IEAA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection__ResumeCoro_1_::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 328) = *(_QWORD *)(a2 + 448) + 224LL;
  std::enable_shared_from_this<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>::~enable_shared_from_this<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>(*(_QWORD *)(a2 + 328));
}
