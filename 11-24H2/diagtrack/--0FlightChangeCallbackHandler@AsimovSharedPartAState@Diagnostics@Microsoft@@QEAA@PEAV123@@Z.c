/*
 * XREFs of ??0FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@PEAV123@@Z @ 0x1801D8E94
 * Callers:
 *     ??$make_unique@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@PEAV234@$0A@@std@@YA?AV?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@0@$$QEAPEAVAsimovSharedPartAState@Diagnostics@Microsoft@@@Z @ 0x1801D7BD4 (--$make_unique@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@PEAV23.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::FlightChangeCallbackHandler(
        Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::`vftable';
  return this;
}
