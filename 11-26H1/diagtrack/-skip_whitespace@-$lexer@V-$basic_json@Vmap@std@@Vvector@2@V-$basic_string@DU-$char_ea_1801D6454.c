/*
 * XREFs of ?skip_whitespace@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@23@@detail@json_abi_v3_11_2@nlohmann@@QEAAXXZ @ 0x1801D6454
 * Callers:
 *     ?scan@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@23@@detail@json_abi_v3_11_2@nlohmann@@QEAA?AW4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@234@XZ @ 0x1801D02D0 (-scan@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z @ 0x18012CD64 (--$_Emplace_reallocate@D@-$vector@DV-$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::lexer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,nlohmann::json_abi_v3_11_2::detail::iterator_input_adapter<std::_String_const_iterator<std::_String_val<std::_Simple_types<char>>>>>::skip_whitespace(
        unsigned __int8 **a1)
{
  unsigned int v2; // ecx
  unsigned __int8 *v3; // rax
  char v4; // al
  char *v5; // rdx
  __int64 result; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)a1 + 5);
  do
  {
    while ( 1 )
    {
      ++a1[4];
      ++a1[5];
      if ( *((_BYTE *)a1 + 24) )
      {
        *((_BYTE *)a1 + 24) = 0;
      }
      else
      {
        v3 = *a1;
        if ( *a1 == a1[1] )
        {
          v2 = -1;
        }
        else
        {
          v2 = *v3;
          *a1 = v3 + 1;
        }
        *((_DWORD *)a1 + 5) = v2;
      }
      if ( v2 != -1 )
      {
        v4 = *((_BYTE *)a1 + 20);
        v5 = (char *)a1[8];
        v7 = v4;
        if ( v5 == (char *)a1[9] )
        {
          std::vector<char>::_Emplace_reallocate<char>((__int64 *)a1 + 7, (__int64)v5, &v7);
        }
        else
        {
          *v5 = v4;
          ++a1[8];
        }
      }
      v2 = *((_DWORD *)a1 + 5);
      result = v2;
      if ( v2 != 10 )
        break;
      ++a1[6];
      a1[5] = 0LL;
    }
  }
  while ( v2 == 32 || v2 == 9 || v2 == 13 );
  return result;
}
