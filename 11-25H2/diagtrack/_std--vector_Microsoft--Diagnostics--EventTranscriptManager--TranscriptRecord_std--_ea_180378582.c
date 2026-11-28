/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Reallocate_0__::_1_::catch$0 @ 0x180378582
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K@Z @ 0x1802513F4 (-deallocate@-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QE.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::deallocate(
    a1,
    *(char **)(a2 + 64),
    **(_QWORD **)(a2 + 72));
  throw;
}
