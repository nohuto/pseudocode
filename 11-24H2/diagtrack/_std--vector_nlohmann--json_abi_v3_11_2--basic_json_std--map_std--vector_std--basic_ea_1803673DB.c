/*
 * XREFs of _std::vector_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char______std::allocator_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_________::_Reallocate_0__::_1_::catch$0 @ 0x1803673DB
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@2@_K@Z @ 0x1801E5250 (-deallocate@-$allocator@V-$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@std@@.c)
 */

void __fastcall __noreturn std::vector_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char______std::allocator_nlohmann::json_abi_v3_11_2::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::json_abi_v3_11_2::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_________::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>::deallocate(
    a1,
    *(char **)(a2 + 64),
    **(_QWORD **)(a2 + 72));
  throw;
}
