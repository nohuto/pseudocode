/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x180129C8C
 * Callers:
 *     ??$_Regex_search2@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@_WV?$regex_traits@_W@2@V12@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0PEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18012977C (--$_Regex_search2@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$allocator@V-$sub_matc.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BF66C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180129F08 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_it.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012A100 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18017DA6C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_view_iterator@U-$c.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@0@@Z @ 0x18019F1C0 (--$_Uninitialized_value_construct_n@V-$allocator@U_Grp_t@-$_Tgt_state_t@V-$_String_view_iterator.c)
 */

char __fastcall std::_Matcher<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>,std::_String_view_iterator<std::char_traits<wchar_t>>>::_Match<std::allocator<std::sub_match<std::_String_view_iterator<std::char_traits<wchar_t>>>>>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  char result; // al
  unsigned __int64 v14; // rcx
  __int64 **v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned __int64 v18; // r8
  unsigned __int64 i; // rcx
  __int64 j; // r8
  __int64 *v21; // r11
  __int64 v22; // r9
  int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rcx

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    v5 = *(_QWORD *)(a2 + 16);
    if ( 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 24) - v5) >> 3) )
      *(_QWORD *)(a2 + 24) = v5;
  }
  v6 = *(_QWORD *)(a1 + 168);
  v7 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v6;
  *(_QWORD *)a1 = v6;
  std::vector<bool>::resize((unsigned __int64 *)(a1 + 8), v7, a3);
  v8 = *(unsigned int *)(a1 + 196);
  v9 = (__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4;
  if ( v8 >= v9 )
  {
    if ( v8 > v9 )
    {
      if ( v8 <= (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 40)) >> 4 )
      {
        v10 = std::_Uninitialized_value_construct_n<std::allocator<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t>>(
                *(_QWORD *)(a1 + 48),
                v8 - v9);
        *(_QWORD *)(v11 + 8) = v10;
      }
      else
      {
        std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(a1 + 40);
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40) + 16 * v8;
  }
  v12 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>,std::_String_view_iterator<std::char_traits<wchar_t>>>::_Match_pat(
             a1,
             v12);
  if ( result )
  {
    if ( a2 )
    {
      v14 = *(unsigned int *)(a1 + 196);
      v15 = (__int64 **)(a2 + 16);
      v16 = *(_QWORD *)(a2 + 24);
      v17 = *(_QWORD *)(a2 + 16);
      v18 = 0xAAAAAAAAAAAAAAABuLL * ((v16 - v17) >> 3);
      if ( v14 >= v18 )
      {
        if ( v14 > v18 )
        {
          if ( v14 <= 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 32) - v17) >> 3) )
          {
            for ( i = v14 - v18; i; --i )
            {
              *(_OWORD *)v16 = 0LL;
              *(_QWORD *)(v16 + 16) = 0LL;
              v16 += 24LL;
            }
            *(_QWORD *)(a2 + 24) = v16;
          }
          else
          {
            std::vector<std::sub_match<std::_String_view_iterator<std::char_traits<wchar_t>>>>::_Resize_reallocate<std::_Value_init_tag>(
              a2 + 16,
              *(unsigned int *)(a1 + 196));
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 24) = v17 + 24 * v14;
      }
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 196); (*v15)[v22 + 1] = v24 )
      {
        v21 = *v15;
        v22 = 3 * j;
        v23 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)j >> 5));
        if ( _bittest(&v23, j & 0x1F) )
        {
          LOBYTE(v21[3 * j + 2]) = 1;
          (*v15)[3 * j] = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j);
          v24 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j + 8);
        }
        else
        {
          LOBYTE(v21[3 * j + 2]) = 0;
          (*v15)[3 * j] = *(_QWORD *)(a1 + 160);
          v24 = *(_QWORD *)(a1 + 160);
        }
        j = (unsigned int)(j + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v25 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v25;
      v26 = *v15;
      v27 = **v15;
      *(_QWORD *)(a2 + 48) = v27;
      *(_BYTE *)(a2 + 56) = v25 != v27;
      v28 = v26[1];
      *(_QWORD *)(a2 + 64) = v28;
      v29 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v29;
      *(_BYTE *)(a2 + 80) = v28 != v29;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
