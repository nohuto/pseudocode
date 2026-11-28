/*
 * XREFs of ?_Change_array@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x180329FFC
 * Callers:
 *     ??$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18031C88C (--$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??$_Reallocate@$0A@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18031D468 (--$_Reallocate@$0A@@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027D764 (--$_Destroy_range@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v6; // rcx
  __int64 result; // rax

  v6 = *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
      v6,
      *(Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 80 * a3;
  result = a2 + 80 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
