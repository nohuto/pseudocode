/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats___::_Reallocate_0__::_1_::catch$0 @ 0x180378555
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEAAXQEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@_K@Z @ 0x1802513DC (-deallocate@-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QE.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::deallocate(
    a1,
    *(char **)(a2 + 64),
    **(_QWORD **)(a2 + 72));
  throw;
}
