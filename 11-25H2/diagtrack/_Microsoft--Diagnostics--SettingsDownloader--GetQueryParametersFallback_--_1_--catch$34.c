/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::catch$34 @ 0x18036DCAB
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4484 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::catch_34(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 344),
    (void *)0x1F1,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
    a4);
  return 0LL;
}
