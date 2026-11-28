/*
 * XREFs of ?deallocate@?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K@Z @ 0x1802513F4
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Reallocate_0__::_1_::catch$0 @ 0x180378582 (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--TranscriptRecord_std--_ea_180378582.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(272 * a3));
}
