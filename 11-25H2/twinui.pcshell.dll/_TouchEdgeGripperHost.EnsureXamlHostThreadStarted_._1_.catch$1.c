/*
 * XREFs of _TouchEdgeGripperHost::EnsureXamlHostThreadStarted_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall TouchEdgeGripperHost::EnsureXamlHostThreadStarted_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x95,
    (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegripperhost.cpp",
    a4);
  *(_BYTE *)(*(_QWORD *)(a2 + 64) + 24LL) = 0;
  MicrosoftTelemetryAssertTriggeredNoArgs();
  return 0LL;
}
