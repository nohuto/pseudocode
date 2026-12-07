/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllTileNotifications_::_1_::catch$33
 * Callers:
 *     <none>
 * Callees:
 *     ??$WindowTabHostFindTileNotificationsFailed@Uhresult@winrt@@@WindowTabHostTelemetry@@SAX$$QEAUhresult@winrt@@@Z
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllTileNotifications_::_1_::catch_33(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x1A9,
    (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
    a4);
  *(_DWORD *)(a2 + 152) = *(_DWORD *)(*(_QWORD *)(a2 + 64) + 12LL);
  WindowTabHostTelemetry::WindowTabHostFindTileNotificationsFailed<winrt::hresult>((int *)(a2 + 152));
  return 0LL;
}
