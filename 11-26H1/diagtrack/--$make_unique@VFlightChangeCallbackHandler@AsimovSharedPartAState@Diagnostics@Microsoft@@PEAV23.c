/*
 * XREFs of ??$make_unique@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@PEAV234@$0A@@std@@YA?AV?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@0@$$QEAPEAVAsimovSharedPartAState@Diagnostics@Microsoft@@@Z @ 0x180236CE4
 * Callers:
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802386C0 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@PEAV123@@Z @ 0x180238000 (--0FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@PEAV123@@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler,Microsoft::Diagnostics::AsimovSharedPartAState *,0>(
        _QWORD *a1,
        struct Microsoft::Diagnostics::AsimovSharedPartAState **a2)
{
  Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler *)operator new(0x10uLL);
  *a1 = Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::FlightChangeCallbackHandler(
          v5,
          *a2);
  return a1;
}
