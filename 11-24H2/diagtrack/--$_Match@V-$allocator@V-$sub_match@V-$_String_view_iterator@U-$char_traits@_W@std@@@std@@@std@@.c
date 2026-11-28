/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x180348378
 * Callers:
 *     ??$_Regex_search2@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@_WV?$regex_traits@_W@2@V12@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0PEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1803487A8 (--$_Regex_search2@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$allocator@V-$sub_matc.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800A09BC (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180348984 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_it.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180348BA0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_view_iterator@U-$c.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@0@@Z @ 0x180348D04 (--$_Uninitialized_value_construct_n@V-$allocator@U_Grp_t@-$_Tgt_state_t@V-$_String_view_iterator.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@std@@YAPEAV?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@0@PEAV10@_KAEAV?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@0@@Z @ 0x180348D44 (--$_Uninitialized_value_construct_n@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_t.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034ADF8 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 */

char __fastcall std::_Matcher<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>,std::_String_view_iterator<std::char_traits<wchar_t>>>::_Match<std::allocator<std::sub_match<std::_String_view_iterator<std::char_traits<wchar_t>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  char result; // al
  unsigned __int64 v13; // rdx
  __int64 **v14; // rsi
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  __int64 i; // r9
  __int64 v18; // r10
  __int64 *v19; // rbp
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    v4 = *(_QWORD *)(a2 + 16);
    if ( 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 24) - v4) >> 3) )
      *(_QWORD *)(a2 + 24) = v4;
  }
  v5 = *(_QWORD *)(a1 + 168);
  v6 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v5;
  *(_QWORD *)a1 = v5;
  std::vector<bool>::resize((unsigned __int64 *)(a1 + 8), v6);
  v7 = *(unsigned int *)(a1 + 196);
  v8 = (__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4;
  if ( v7 >= v8 )
  {
    if ( v7 > v8 )
    {
      if ( v7 <= (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 40)) >> 4 )
      {
        v9 = std::_Uninitialized_value_construct_n<std::allocator<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t>>(
               *(_QWORD *)(a1 + 48),
               v7 - v8);
        *(_QWORD *)(v10 + 8) = v9;
      }
      else
      {
        std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(a1 + 40);
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40) + 16 * v7;
  }
  v11 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>,std::_String_view_iterator<std::char_traits<wchar_t>>>::_Match_pat(
             a1,
             v11);
  if ( result )
  {
    if ( a2 )
    {
      v13 = *(unsigned int *)(a1 + 196);
      v14 = (__int64 **)(a2 + 16);
      v15 = *(_QWORD *)(a2 + 16);
      v16 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 24) - v15) >> 3);
      if ( v13 >= v16 )
      {
        if ( v13 > v16 )
        {
          if ( v13 <= 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 32) - v15) >> 3) )
            *(_QWORD *)(a2 + 24) = std::_Uninitialized_value_construct_n<std::allocator<std::sub_match<std::_String_view_iterator<std::char_traits<wchar_t>>>>>(
                                     *(_QWORD *)(a2 + 24),
                                     v13 - v16);
          else
            std::vector<std::sub_match<std::_String_view_iterator<std::char_traits<wchar_t>>>>::_Resize_reallocate<std::_Value_init_tag>(a2 + 16);
        }
      }
      else
      {
        *(_QWORD *)(a2 + 24) = v15 + 24 * v13;
      }
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 196); (*v14)[v18 + 1] = v21 )
      {
        v18 = 3 * i;
        v19 = *v14;
        v20 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)i >> 5));
        if ( _bittest(&v20, i & 0x1F) )
        {
          LOBYTE(v19[3 * i + 2]) = 1;
          (*v14)[3 * i] = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i);
          v21 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i + 8);
        }
        else
        {
          LOBYTE(v19[3 * i + 2]) = 0;
          (*v14)[3 * i] = *(_QWORD *)(a1 + 160);
          v21 = *(_QWORD *)(a1 + 160);
        }
        i = (unsigned int)(i + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v22 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v22;
      v23 = *v14;
      v24 = **v14;
      *(_QWORD *)(a2 + 48) = v24;
      *(_BYTE *)(a2 + 56) = v22 != v24;
      v25 = v23[1];
      *(_QWORD *)(a2 + 64) = v25;
      v26 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v26;
      *(_BYTE *)(a2 + 80) = v25 != v26;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
