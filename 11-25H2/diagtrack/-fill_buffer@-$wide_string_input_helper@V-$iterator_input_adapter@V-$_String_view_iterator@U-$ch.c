/*
 * XREFs of ?fill_buffer@?$wide_string_input_helper@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@$01@detail@json_abi_v3_11_2@nlohmann@@SAXAEAV?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@234@AEAV?$array@H$03@std@@AEA_K2@Z @ 0x1802C8E00
 * Callers:
 *     ?get@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAAHXZ @ 0x1802C8F40 (-get@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1802C8F40.c)
 * Callees:
 *     ?get_character@?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@QEAAGXZ @ 0x1802C8FE0 (-get_character@-$iterator_input_adapter@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@d.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::wide_string_input_helper<nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,2>::fill_buffer(
        _QWORD *a1,
        _DWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 result; // rax
  unsigned int *v5; // r10
  _QWORD *v6; // r11
  char v7; // cl
  __int16 v8; // bx
  __int16 character; // ax
  int v10; // ebx
  int v11; // r8d
  unsigned int *v12; // r10
  _QWORD *v13; // r9

  *a3 = 0LL;
  result = a1[1];
  if ( *a1 == result )
  {
    *a2 = -1;
LABEL_5:
    *a4 = 1LL;
    return result;
  }
  result = ((__int64 (*)(void))nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>::get_character)();
  v7 = result;
  v8 = result;
  if ( (unsigned __int16)result < 0x80u )
  {
    *v5 = (unsigned __int16)result;
    goto LABEL_5;
  }
  if ( (unsigned __int16)result > 0x7FFu )
  {
    if ( (unsigned __int16)(result + 10240) > 0x7FFu )
    {
      *v5 = ((unsigned __int16)result | 0xE0000u) >> 12;
      result = (unsigned __int64)(result & 0xFC0 | 0x2000) >> 6;
      v5[1] = result;
      v5[2] = v7 & 0x3F | 0x80;
      *a4 = 3LL;
    }
    else
    {
      if ( *v6 == v6[1] )
      {
        result = (unsigned __int16)result;
        *v5 = (unsigned __int16)result;
        goto LABEL_5;
      }
      character = nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>::get_character(v6);
      v10 = (v8 & 0x3FF) << 10;
      v11 = (v10 | character & 0x3FF) + 0x10000;
      v12[1] = (v11 & 0x3F000 | 0x80000u) >> 12;
      *v12 = (v11 | 0x3C00000u) >> 18;
      result = (v10 & 0xFC0 | character & 0x3C0 | 0x2000u) >> 6;
      v12[2] = result;
      v12[3] = v11 & 0x3F | 0x80;
      *v13 = 4LL;
    }
  }
  else
  {
    result = ((unsigned __int16)result | 0x3000u) >> 6;
    *v5 = result;
    v5[1] = v7 & 0x3F | 0x80;
    *a4 = 2LL;
  }
  return result;
}
