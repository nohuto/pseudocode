/*
 * XREFs of ?write_characters@?$output_string_adapter@DV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@UEAAXPEBD_K@Z @ 0x180211860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::output_string_adapter<char,std::string>::write_characters(
        __int64 a1,
        const void *a2,
        size_t a3)
{
  return std::string::append(*(_QWORD **)(a1 + 8), a2, a3);
}
