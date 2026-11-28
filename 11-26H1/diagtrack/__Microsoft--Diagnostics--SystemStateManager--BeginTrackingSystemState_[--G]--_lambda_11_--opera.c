/*
 * XREFs of __Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_[::G]::_lambda_11_::operator()_::_1_::catch$0 @ 0x18037F196
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1802540E4 (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState__::G_::_lambda_11_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-18h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 56),
    (wchar_t *)0x23E,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    "Callback WNF XBOX LPMWA",
    v3);
  return 0LL;
}
