/*
 * XREFs of ??$_Construct_in_place@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x1802FB4A4
 * Callers:
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180305188 (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription,Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  result = 0LL;
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_WORD *)(a2 + 8) = 0;
  return result;
}
