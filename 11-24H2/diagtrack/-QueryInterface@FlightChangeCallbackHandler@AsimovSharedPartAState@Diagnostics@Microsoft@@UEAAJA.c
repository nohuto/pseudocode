/*
 * XREFs of ?QueryInterface@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::QueryInterface(
        Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC2,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovSharedPartAState.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
