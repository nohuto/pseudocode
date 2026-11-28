/*
 * XREFs of _Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_1_::catch$9 @ 0x180376B23
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 76) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1480),
                           (void *)0x479,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                           a4);
  return 0LL;
}
