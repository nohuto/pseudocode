/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel_::_1_::catch$13 @ 0x18038B37F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3C8C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel_::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 280),
    (void *)0x90A,
    (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
    a4);
  return 0LL;
}
