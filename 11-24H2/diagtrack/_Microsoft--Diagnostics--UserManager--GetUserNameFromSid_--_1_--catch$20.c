/*
 * XREFs of _Microsoft::Diagnostics::UserManager::GetUserNameFromSid_::_1_::catch$20 @ 0x180361E84
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4C34 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserNameFromSid_::_1_::catch_20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x546,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
    a4);
  return 0LL;
}
