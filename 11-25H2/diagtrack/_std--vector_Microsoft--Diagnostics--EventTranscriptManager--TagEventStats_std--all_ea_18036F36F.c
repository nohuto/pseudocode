/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats___::_Reallocate_0__::_1_::catch$0 @ 0x18036F36F
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@U?$pair@KK@std@@@std@@QEAAXQEAU?$pair@KK@2@_K@Z @ 0x1801457A0 (-deallocate@-$allocator@U-$pair@KK@std@@@std@@QEAAXQEAU-$pair@KK@2@_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::pair<unsigned long,unsigned long>>::deallocate(a1, *(char **)(a2 + 64), **(_QWORD **)(a2 + 72));
  throw;
}
