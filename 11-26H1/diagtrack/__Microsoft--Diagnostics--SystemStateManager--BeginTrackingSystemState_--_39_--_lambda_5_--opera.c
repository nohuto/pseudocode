/*
 * XREFs of __Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator()_::_1_::catch$14 @ 0x18036C067
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1802540E4 (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_39_::_lambda_5_::operator()_::_1_::catch_14(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-18h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 152),
    (wchar_t *)0x164,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    "Callback QuietMode",
    v3);
  return 0LL;
}
