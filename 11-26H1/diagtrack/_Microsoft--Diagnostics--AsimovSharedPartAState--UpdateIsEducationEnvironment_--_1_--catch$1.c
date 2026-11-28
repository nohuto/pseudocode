/*
 * XREFs of _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment_::_1_::catch$1 @ 0x18037DC4B
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3C8C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x38E,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
    a4);
  return 0LL;
}
