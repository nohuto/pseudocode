/*
 * XREFs of ??$?4U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180198E74
 * Callers:
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802386C0 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::operator=<std::default_delete<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>,0>(
        void **a1,
        void **a2)
{
  void *v2; // rax
  void *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    operator delete(v4, (const struct std::nothrow_t *)0x10);
  return a1;
}
