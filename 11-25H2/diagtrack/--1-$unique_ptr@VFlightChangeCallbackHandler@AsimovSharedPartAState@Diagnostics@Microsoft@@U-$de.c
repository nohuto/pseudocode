/*
 * XREFs of ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180126BFC
 * Callers:
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D896C (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D8F70 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802D95D0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$19 @ 0x1803654FB (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties_::_1_::dtor$1 @ 0x180375C1B (_Microsoft--Diagnostics--ETWTriggerInst--RecordEventBodyProperties_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x10);
}
