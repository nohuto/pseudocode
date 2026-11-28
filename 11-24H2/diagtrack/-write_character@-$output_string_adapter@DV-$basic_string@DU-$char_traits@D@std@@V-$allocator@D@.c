/*
 * XREFs of ?write_character@?$output_string_adapter@DV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@UEAAXD@Z @ 0x180211850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::output_string_adapter<char,std::string>::write_character(
        __int64 a1,
        char a2)
{
  return std::string::push_back(*(_QWORD **)(a1 + 8), a2);
}
