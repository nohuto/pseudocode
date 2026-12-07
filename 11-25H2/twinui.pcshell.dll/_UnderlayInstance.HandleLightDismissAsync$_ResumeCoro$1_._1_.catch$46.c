/*
 * XREFs of _UnderlayInstance::HandleLightDismissAsync$_ResumeCoro$1_::_1_::catch$46
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall UnderlayInstance::HandleLightDismissAsync__ResumeCoro_1_::_1_::catch_46(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 280),
    (void *)0x228,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\underlayinstance.cpp",
    a4);
  return 0LL;
}
