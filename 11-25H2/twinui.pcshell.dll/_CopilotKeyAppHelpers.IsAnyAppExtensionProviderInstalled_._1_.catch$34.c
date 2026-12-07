/*
 * XREFs of _CopilotKeyAppHelpers::IsAnyAppExtensionProviderInstalled_::_1_::catch$34
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CopilotKeyAppHelpers::IsAnyAppExtensionProviderInstalled_::_1_::catch_34(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 280),
    (void *)0x85,
    (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\CopilotHotkeyManagerHelpers.h",
    a4);
  return 0LL;
}
