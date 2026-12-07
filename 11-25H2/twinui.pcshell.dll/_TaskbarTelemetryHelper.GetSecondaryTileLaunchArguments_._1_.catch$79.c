/*
 * XREFs of _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::catch$79
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::catch_79(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 168) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 376),
                            (void *)0x37,
                            (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\TaskbarTelemetryHelper.h",
                            a4);
  return 0LL;
}
