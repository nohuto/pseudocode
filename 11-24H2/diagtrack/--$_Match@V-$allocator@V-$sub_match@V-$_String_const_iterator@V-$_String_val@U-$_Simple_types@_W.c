/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x180348180
 * Callers:
 *     ??$_Regex_search2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@_WV?$regex_traits@_W@2@V12@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0PEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18034866C (--$_Regex_search2@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800A09BC (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1803488E4 (--$_Resize@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180348984 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_it.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@0@@Z @ 0x180348D04 (--$_Uninitialized_value_construct_n@V-$allocator@U_Grp_t@-$_Tgt_state_t@V-$_String_view_iterator.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034A91C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match<std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  char result; // al
  __int64 i; // r9
  __int64 v13; // r10
  __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  bool v19; // zf
  __int64 v20; // r8
  __int64 v21; // rcx

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Resize<std::_Value_init_tag>(
      a2 + 16,
      0LL);
  }
  v4 = *(_QWORD *)(a1 + 168);
  v5 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v4;
  *(_QWORD *)a1 = v4;
  std::vector<bool>::resize((unsigned __int64 *)(a1 + 8), v5);
  v6 = *(unsigned int *)(a1 + 196);
  v7 = (__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4;
  if ( v6 >= v7 )
  {
    if ( v6 > v7 )
    {
      if ( v6 <= (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 40)) >> 4 )
      {
        v8 = std::_Uninitialized_value_construct_n<std::allocator<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t>>(
               *(_QWORD *)(a1 + 48),
               v6 - v7);
        *(_QWORD *)(v9 + 8) = v8;
      }
      else
      {
        std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(a1 + 40);
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40) + 16 * v6;
  }
  v10 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
             a1,
             v10);
  if ( result )
  {
    if ( a2 )
    {
      std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Resize<std::_Value_init_tag>(
        a2 + 16,
        *(unsigned int *)(a1 + 196));
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 196); *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8 * v13 + 8) = v16 )
      {
        v13 = 3 * i;
        v14 = *(_QWORD *)(a2 + 16);
        v15 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)i >> 5));
        if ( _bittest(&v15, i & 0x1F) )
        {
          *(_BYTE *)(v14 + 24 * i + 16) = 1;
          *(_QWORD *)(*(_QWORD *)(a2 + 16) + 24 * i) = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i);
          v16 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i + 8);
        }
        else
        {
          *(_BYTE *)(v14 + 24 * i + 16) = 0;
          *(_QWORD *)(*(_QWORD *)(a2 + 16) + 24 * i) = *(_QWORD *)(a1 + 160);
          v16 = *(_QWORD *)(a1 + 160);
        }
        i = (unsigned int)(i + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v17 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v17;
      v18 = *(_QWORD **)(a2 + 16);
      v19 = v17 == *v18;
      *(_QWORD *)(a2 + 48) = *v18;
      *(_BYTE *)(a2 + 56) = !v19;
      v20 = v18[1];
      *(_QWORD *)(a2 + 64) = v20;
      v21 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v21;
      *(_BYTE *)(a2 + 80) = v20 != v21;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
