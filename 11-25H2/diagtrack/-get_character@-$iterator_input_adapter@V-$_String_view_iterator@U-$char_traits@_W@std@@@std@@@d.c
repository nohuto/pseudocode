/*
 * XREFs of ?get_character@?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@QEAAGXZ @ 0x1802C8FE0
 * Callers:
 *     ?fill_buffer@?$wide_string_input_helper@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@$01@detail@json_abi_v3_11_2@nlohmann@@SAXAEAV?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@234@AEAV?$array@H$03@std@@AEA_K2@Z @ 0x1802C8E00 (-fill_buffer@-$wide_string_input_helper@V-$iterator_input_adapter@V-$_String_view_iterator@U-$ch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>::get_character(
        unsigned __int16 **a1)
{
  unsigned __int16 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 == a1[1] )
    return 0xFFFFLL;
  result = *v1;
  *a1 = v1 + 1;
  return result;
}
