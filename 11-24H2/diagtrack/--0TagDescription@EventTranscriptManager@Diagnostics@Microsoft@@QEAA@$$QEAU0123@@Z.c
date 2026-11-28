/*
 * XREFs of ??0TagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1803014B4
 * Callers:
 *     ??$_Construct_in_place@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x1802FCBC4 (--$_Construct_in_place@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@std@.c)
 *     ??$construct@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@1@QEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802FF338 (--$construct@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TagDescription::TagDescription(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_WORD *)(a2 + 8) = 0;
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 64) = 7LL;
  result = a1;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_WORD *)(a2 + 40) = 0;
  return result;
}
