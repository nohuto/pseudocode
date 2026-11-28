/*
 * XREFs of _Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_1_::catch$12 @ 0x18036F4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153658 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAgentIoReceiver::SendFile_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 360),
                           (void *)0x6E,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentioreceiver.cpp",
                           a4);
  return 0LL;
}
