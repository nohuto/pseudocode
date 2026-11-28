/*
 * XREFs of ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z @ 0x1801DE730
 * Callers:
 *     ?get@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAAHXZ @ 0x1801E57CC (-get@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?reset@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@D@std@@@std@@@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAAXXZ @ 0x1801E6058 (-reset@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?get@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAAHXZ @ 0x1802CA750 (-get@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@st_ea_1802CA750.c)
 *     ?reset@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@json_abi_v3_11_2@nlohmann@@_W@detail@23@@detail@json_abi_v3_11_2@nlohmann@@AEAAXXZ @ 0x1802CAD40 (-reset@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@_ea_1802CAD40.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@D@std@@@std@@YAPEADAEAV?$allocator@D@0@AEA_K@Z @ 0x1801C692C (--$_Allocate_at_least_helper@V-$allocator@D@std@@@std@@YAPEADAEAV-$allocator@D@0@AEA_K@Z.c)
 */

char *__fastcall std::vector<char>::_Emplace_reallocate<char>(__int64 a1, char *a2, char *a3)
{
  char *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  char *v13; // rsi
  char *v14; // r14
  char *v15; // r8
  char *v16; // rdx
  char *v17; // rcx
  size_t v18; // r8
  char *result; // rax
  char *v20; // [rsp+58h] [rbp+10h] BYREF

  v6 = &a2[-*(_QWORD *)a1];
  v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v20 = (char *)v8;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<char>>(a1, (unsigned __int64 *)&v20);
  v13 = v12;
  v20 = v12;
  try
  {
    v14 = &v6[(_QWORD)v12];
    *v14 = *a3;
    v15 = *(char **)(a1 + 8);
    v16 = *(char **)a1;
    v17 = v12;
    if ( a2 == v15 )
    {
      v18 = v15 - v16;
    }
    else
    {
      memmove_0(v12, v16, (size_t)&a2[-*(_QWORD *)a1]);
      v17 = v14 + 1;
      v18 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v16 = a2;
    }
    memmove_0(v17, v16, v18);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (const struct std::nothrow_t *)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1));
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = &v13[v9];
    *(_QWORD *)(a1 + 16) = &v13[v8];
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)v8);
    throw;
  }
  return result;
}
