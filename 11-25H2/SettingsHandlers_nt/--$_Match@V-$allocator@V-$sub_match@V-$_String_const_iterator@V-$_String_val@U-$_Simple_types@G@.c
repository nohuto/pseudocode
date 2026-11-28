/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x180137374
 * Callers:
 *     ??$regex_match@U?$char_traits@G@std@@V?$allocator@G@2@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@GV?$regex_traits@G@2@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801392DC (--$regex_match@U-$char_traits@G@std@@V-$allocator@G@2@V-$allocator@V-$sub_match@V-$_String_const.c)
 * Callees:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180040F18 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18013844C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_it.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180138638 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_const_iterator@V-$.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1801414E8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

bool __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match<std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 i; // rcx
  __int64 v11; // rdx
  bool result; // al
  unsigned __int64 v13; // rcx
  __int64 **v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  unsigned __int64 j; // rcx
  __int64 k; // r9
  __int64 v20; // r10
  __int64 *v21; // rbp
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rcx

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
  std::vector<bool>::resize(a1 + 8, v6);
  v7 = *(unsigned int *)(a1 + 196);
  v8 = *(_QWORD **)(a1 + 48);
  v9 = ((__int64)v8 - *(_QWORD *)(a1 + 40)) >> 4;
  if ( v7 >= v9 )
  {
    if ( v7 > v9 )
    {
      if ( v7 <= (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 40)) >> 4 )
      {
        for ( i = v7 - v9; i; --i )
        {
          *v8 = 0LL;
          v8[1] = 0LL;
          v8 += 2;
        }
        *(_QWORD *)(a1 + 48) = v8;
      }
      else
      {
        std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
          a1 + 40,
          *(unsigned int *)(a1 + 196));
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40) + 16 * v7;
  }
  v11 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 1;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
             (__int64 *)a1,
             v11);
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
          if ( v13 <= 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 32) - v16) >> 3) )
          {
            for ( j = v13 - v17; j; --j )
            {
              *(_QWORD *)v15 = 0LL;
              *(_QWORD *)(v15 + 8) = 0LL;
              *(_BYTE *)(v15 + 16) = 0;
              v15 += 24LL;
            }
            *(_QWORD *)(a2 + 24) = v15;
          }
          else
          {
            std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize_reallocate<std::_Value_init_tag>(
              a2 + 16,
              *(unsigned int *)(a1 + 196));
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 24) = v16 + 24 * v13;
      }
      for ( k = 0LL; (unsigned int)k < *(_DWORD *)(a1 + 196); (*v14)[v20 + 1] = v23 )
      {
        v20 = 3 * k;
        v21 = *v14;
        v22 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)k >> 5));
        if ( _bittest(&v22, k & 0x1F) )
        {
          LOBYTE(v21[3 * k + 2]) = 1;
          (*v14)[3 * k] = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)k);
          v23 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)k + 8);
        }
        else
        {
          LOBYTE(v21[3 * k + 2]) = 0;
          (*v14)[3 * k] = *(_QWORD *)(a1 + 160);
          v23 = *(_QWORD *)(a1 + 160);
        }
        k = (unsigned int)(k + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v24 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v24;
      v25 = *v14;
      v26 = **v14;
      *(_QWORD *)(a2 + 48) = v26;
      *(_BYTE *)(a2 + 56) = v24 != v26;
      v27 = v25[1];
      *(_QWORD *)(a2 + 64) = v27;
      v28 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v28;
      *(_BYTE *)(a2 + 80) = v27 != v28;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
