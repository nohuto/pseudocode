/*
 * XREFs of ?deallocate@?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEAAXQEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@_K@Z @ 0x1802513DC
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats___::_Reallocate_0__::_1_::catch$0 @ 0x180378555 (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--BinaryEventStats_std--_ea_180378555.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(80 * a3));
}
