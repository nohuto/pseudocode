/*
 * XREFs of _std::vector_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char________std::allocator_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char__________::_Emplace_reallocate_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_________::_1_::catch$0 @ 0x18036734C
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@U?$pair@KK@std@@@std@@QEAAXQEAU?$pair@KK@2@_K@Z @ 0x1801463E0 (-deallocate@-$allocator@U-$pair@KK@std@@@std@@QEAAXQEAU-$pair@KK@2@_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char________std::allocator_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char__________::_Emplace_reallocate_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::pair<unsigned long,unsigned long>>::deallocate(a1, *(char **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
