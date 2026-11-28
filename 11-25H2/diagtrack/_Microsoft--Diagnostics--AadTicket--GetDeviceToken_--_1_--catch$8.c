/*
 * XREFs of _Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_1_::catch$8 @ 0x18036AED9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AadTicket::GetDeviceToken_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 68) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 312),
                           (void *)0x6A,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           a4);
  return 0LL;
}
