/*
 * XREFs of _std::vector_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback____std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback_______::_Emplace_reallocate_int_const_&_INotesManagerCallback___const_&__::_1_::catch$0 @ 0x1803BF0C8
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@YAXPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@QEAU10@AEAV?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@0@@Z @ 0x180275D6C (--$_Destroy_range@V-$allocator@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@.c)
 */

void __fastcall __noreturn std::vector_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback____std::allocator_std::pair_unsigned_long_Microsoft::WRL::ComPtr_INotesManagerCallback_______::_Emplace_reallocate_int_const___INotesManagerCallback___const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
    *(__int64 **)(a2 + 112),
    *(__int64 **)(a2 + 120));
  std::_Deallocate<16,0>(*(void **)(a2 + 40), (struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 32)));
  throw;
}
