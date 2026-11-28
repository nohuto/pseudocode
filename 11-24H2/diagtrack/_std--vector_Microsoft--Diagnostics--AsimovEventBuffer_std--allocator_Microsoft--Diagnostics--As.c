/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long_&_unsigned_long_&_Microsoft::Diagnostics::StorageBufferType_&__::_1_::catch$0 @ 0x18037C279
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x18031128C (--$_Destroy_range@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsim.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::_Emplace_reallocate_unsigned_long___unsigned_long___Microsoft::Diagnostics::StorageBufferType____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
    *(Microsoft::Diagnostics::AsimovEventBuffer **)(a2 + 128),
    *(Microsoft::Diagnostics::AsimovEventBuffer **)(a2 + 48));
  std::_Deallocate<16,0>(*(char **)(a2 + 56), (const struct std::nothrow_t *)(168LL * *(_QWORD *)(a2 + 136)));
  throw;
}
