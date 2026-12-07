/*
 * XREFs of _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$78
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall UnderlayInstance::TryShowAsync__ResumeCoro_1_::_1_::catch_78(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 328),
    (void *)0xD7,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\underlayinstance.cpp",
    a4);
  v5 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(v5 + 1136) = v5 - 112;
  *(_BYTE *)(v5 - 112 + 104) = 0;
  return 0LL;
}
