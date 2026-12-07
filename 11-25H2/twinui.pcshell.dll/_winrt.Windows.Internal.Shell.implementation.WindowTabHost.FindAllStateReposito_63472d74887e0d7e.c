/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllStateRepositoryTileChanges_::_1_::catch$26
 * Callers:
 *     <none>
 * Callees:
 *     ??$WindowTabHostFindTileNotificationsFailed@J@WindowTabHostTelemetry@@SAX$$QEAJ@Z
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllStateRepositoryTileChanges_::_1_::catch_26(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Log_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 328),
                           (void *)0x23F,
                           (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
                           a4);
  WindowTabHostTelemetry::WindowTabHostFindTileNotificationsFailed<long>((int *)(a2 + 32));
  return 0LL;
}
