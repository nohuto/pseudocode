/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x1800C24AC
 * Callers:
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18012AF5C (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800BF58C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$alloc.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BF66C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C1B50 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z @ 0x18015ED54 (--$_Uninitialized_value_construct_n@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18017DA6C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_view_iterator@U-$c.c)
 */

bool __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match<std::allocator<std::sub_match<wchar_t const *>>>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  bool result; // al
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 **v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  __int64 j; // r8
  __int64 *v19; // r11
  __int64 v20; // r10
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 i; // rcx

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    v12 = *(_QWORD *)(a2 + 16);
    if ( 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 24) - v12) >> 3) )
      *(_QWORD *)(a2 + 24) = v12;
  }
  v6 = *(_QWORD *)(a1 + 168);
  v7 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v6;
  *(_QWORD *)a1 = v6;
  std::vector<bool>::resize((unsigned __int64 *)(a1 + 8), v7, a3);
  v8 = *(unsigned int *)(a1 + 196);
  v9 = (__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4;
  if ( v8 < v9 )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40) + 16 * v8;
  }
  else if ( v8 > v9 )
  {
    if ( v8 <= (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 40)) >> 4 )
      *(_QWORD *)(a1 + 48) = std::_Uninitialized_value_construct_n<std::allocator<std::_Loop_vals_t>>(
                               *(_QWORD *)(a1 + 48),
                               v8 - v9);
    else
      std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
        (const void **)(a1 + 40),
        v8);
  }
  v10 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = a3;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
             (__int64 *)a1,
             v10);
  if ( result )
  {
    if ( a2 )
    {
      v13 = *(unsigned int *)(a1 + 196);
      v14 = (__int64 **)(a2 + 16);
      v15 = *(_QWORD *)(a2 + 24);
      v16 = *(_QWORD *)(a2 + 16);
      v17 = 0xAAAAAAAAAAAAAAABuLL * ((v15 - v16) >> 3);
      if ( v13 >= v17 )
      {
        if ( v13 > v17 )
        {
          if ( v13 > 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 32) - v16) >> 3) )
          {
            std::vector<std::sub_match<std::_String_view_iterator<std::char_traits<wchar_t>>>>::_Resize_reallocate<std::_Value_init_tag>(
              a2 + 16,
              *(unsigned int *)(a1 + 196));
          }
          else
          {
            for ( i = v13 - v17; i; --i )
            {
              *(_OWORD *)v15 = 0LL;
              *(_QWORD *)(v15 + 16) = 0LL;
              v15 += 24LL;
            }
            *(_QWORD *)(a2 + 24) = v15;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 24) = v16 + 24 * v13;
      }
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 196); (*v14)[v20 + 1] = v22 )
      {
        v19 = *v14;
        v20 = 3 * j;
        v21 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)j >> 5));
        if ( _bittest(&v21, j & 0x1F) )
        {
          LOBYTE(v19[3 * j + 2]) = 1;
          (*v14)[3 * j] = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j);
          v22 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j + 8);
        }
        else
        {
          LOBYTE(v19[3 * j + 2]) = 0;
          (*v14)[3 * j] = *(_QWORD *)(a1 + 160);
          v22 = *(_QWORD *)(a1 + 160);
        }
        j = (unsigned int)(j + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v23 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v23;
      v24 = *v14;
      v25 = **v14;
      *(_QWORD *)(a2 + 48) = v25;
      *(_BYTE *)(a2 + 56) = v23 != v25;
      v26 = v24[1];
      *(_QWORD *)(a2 + 64) = v26;
      v27 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v27;
      *(_BYTE *)(a2 + 80) = v26 != v27;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
