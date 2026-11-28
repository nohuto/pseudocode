/*
 * XREFs of ?get_character@?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@json_abi_v3_11_2@nlohmann@@QEAAHXZ @ 0x1801D6F60
 * Callers:
 *     ?get@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAAHXZ @ 0x1801D6EEC (-get@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1801D6EEC.c)
 * Callees:
 *     ?get_character@?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@QEAAGXZ @ 0x1801D9388 (-get_character@-$iterator_input_adapter@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@d.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::wide_string_input_adapter<nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>::get_character(
        unsigned __int16 **a1)
{
  unsigned __int16 **v1; // r8
  unsigned __int16 *v2; // rdx
  unsigned __int16 *v3; // rax
  int v4; // ecx
  __int16 character; // ax
  __int16 v6; // r9
  unsigned __int16 *v7; // rax

  v1 = a1;
  if ( a1[4] == a1[5] )
  {
    a1[4] = 0LL;
    v2 = a1[1];
    v3 = *a1;
    if ( *a1 == v2 )
    {
      *((_DWORD *)a1 + 4) = -1;
      a1[5] = (unsigned __int16 *)1;
    }
    else
    {
      v4 = *v3;
      *v1 = v3 + 1;
      if ( (unsigned __int16)v4 >= 0x80u )
      {
        if ( (unsigned __int16)v4 <= 0x7FFu )
        {
          *((_DWORD *)v1 + 4) = (v4 | 0x3000u) >> 6;
          *((_DWORD *)v1 + 5) = v4 & 0x3F | 0x80;
          v1[5] = (unsigned __int16 *)2;
          goto LABEL_14;
        }
        if ( (unsigned __int16)(v4 + 10240) > 0x7FFu )
        {
          *((_DWORD *)v1 + 4) = (v4 | 0xE0000u) >> 12;
          *((_DWORD *)v1 + 5) = (v4 & 0xFC0 | 0x2000u) >> 6;
          *((_DWORD *)v1 + 6) = v4 & 0x3F | 0x80;
          v1[5] = (unsigned __int16 *)3;
          goto LABEL_14;
        }
        if ( v3 + 1 != v2 )
        {
          character = nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>::get_character(v1);
          *((_DWORD *)v1 + 4) = (((character & 0x3FF | ((v6 & 0x3FF) << 10)) + 0x10000) | 0x3C00000u) >> 18;
          *((_DWORD *)v1 + 5) = (((character & 0x3FF | ((v6 & 0x3FF) << 10)) + 0x10000) & 0x3F000 | 0x80000u) >> 12;
          *((_DWORD *)v1 + 6) = (character & 0x3C0 | ((v6 & 0x3FF) << 10) & 0xFC0 | 0x2000u) >> 6;
          *((_DWORD *)v1 + 7) = character & 0x3F | 0x80;
          v1[5] = (unsigned __int16 *)4;
          goto LABEL_14;
        }
        *((_DWORD *)v1 + 4) = (unsigned __int16)v4;
      }
      else
      {
        *((_DWORD *)v1 + 4) = v4;
      }
      v1[5] = (unsigned __int16 *)1;
    }
  }
LABEL_14:
  v7 = v1[4];
  v1[4] = (unsigned __int16 *)((char *)v7 + 1);
  return *((unsigned int *)v1 + (_QWORD)v7 + 4);
}
