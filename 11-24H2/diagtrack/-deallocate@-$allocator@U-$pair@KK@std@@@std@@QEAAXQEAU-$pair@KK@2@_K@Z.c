/*
 * XREFs of ?deallocate@?$allocator@U?$pair@KK@std@@@std@@QEAAXQEAU?$pair@KK@2@_K@Z @ 0x1801463E0
 * Callers:
 *     _std::vector_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char________std::allocator_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char__________::_Emplace_reallocate_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_________::_1_::catch$0 @ 0x18036734C (_std--vector_nlohmann--json_abi_v3_11_2--basic_json_std--map_std--vector_std--basic_ea_18036734C.c)
 *     _std::vector_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats_std::allocator_Microsoft::Diagnostics::EventTranscriptManager::TagEventStats___::_Reallocate_0__::_1_::catch$0 @ 0x180370A8D (_std--vector_Microsoft--Diagnostics--EventTranscriptManager--TagEventStats_std--all_ea_180370A8D.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::pair<unsigned long,unsigned long>>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(8 * a3));
}
