/*
 * XREFs of _Microsoft::Diagnostics::AadTicket::EncodeToken_::_1_::catch$3 @ 0x180380DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AadTicket::EncodeToken_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x85,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           a4);
  return 0LL;
}
