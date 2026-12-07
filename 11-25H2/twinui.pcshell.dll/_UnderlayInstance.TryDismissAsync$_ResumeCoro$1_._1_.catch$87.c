/*
 * XREFs of _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::catch$87
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall UnderlayInstance::TryDismissAsync__ResumeCoro_1_::_1_::catch_87(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 408),
    (void *)0x1B1,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\underlayinstance.cpp",
    a4);
  *(_BYTE *)(*(_QWORD *)(a2 + 64) - 8LL) = 0;
  return 0LL;
}
