/*
 * XREFs of ??$_Regex_match1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x1800BF260
 * Callers:
 *     ??$regex_match@U?$char_traits@_W@std@@V?$allocator@_W@2@_WV?$regex_traits@_W@2@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18026B724 (--$regex_match@U-$char_traits@_W@std@@V-$allocator@_W@2@_WV-$regex_traits@_W@2@@std@@YA_NAEBV-$b.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800BF48C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_val.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800BF58C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$alloc.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BF66C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800C0DDC (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C1B50 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z @ 0x18015ED54 (--$_Uninitialized_value_construct_n@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Regex_match1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5)
{
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // r10d
  unsigned __int64 v8; // rcx
  char matched; // bl
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h]
  __int128 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+50h] [rbp-B0h]
  _BYTE v16[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h]
  __int128 v18; // [rsp+70h] [rbp-90h]
  __int128 v19; // [rsp+80h] [rbp-80h]
  __int128 v20; // [rsp+90h] [rbp-70h]
  __int128 v21; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-50h]
  __int64 v23; // [rsp+B8h] [rbp-48h]
  __int64 v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  __int64 v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+DCh] [rbp-24h]
  __int16 v29; // [rsp+E0h] [rbp-20h]
  unsigned int v30; // [rsp+E4h] [rbp-1Ch]
  char v31; // [rsp+E8h] [rbp-18h]
  _QWORD *v32; // [rsp+F0h] [rbp-10h]
  char v33; // [rsp+F8h] [rbp-8h]
  int v34; // [rsp+FCh] [rbp-4h]
  int v35; // [rsp+100h] [rbp+0h]

  v5 = *a4;
  if ( !*a4 )
    return 0;
  v6 = *(_DWORD *)(v5 + 32);
  v7 = *(_DWORD *)(v5 + 40);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v24 = a2;
  v25 = a1;
  v26 = v5;
  v27 = v6;
  v28 = a5;
  LOBYTE(v29) = 0;
  v30 = v7;
  if ( (*(_BYTE *)(v5 + 12) & 8) == 0 || (v31 = 1, (a5 & 0x10) != 0) )
    v31 = 0;
  v32 = a4 + 1;
  if ( *(_DWORD *)(v5 + 36) )
  {
    std::vector<std::_Loop_vals_t>::_Resize_reallocate<std::_Value_init_tag>(&v21);
    v7 = v30;
    a1 = v25;
  }
  v23 = a1;
  v11 = a1;
  std::vector<bool>::resize(&v12, v7);
  v8 = (__int64)(v15 - *((_QWORD *)&v14 + 1)) >> 4;
  if ( v30 < v8 )
  {
    *(_QWORD *)&v15 = *((_QWORD *)&v14 + 1) + 16LL * v30;
  }
  else if ( v30 > v8 )
  {
    if ( v30 > (unsigned __int64)((__int64)(*((_QWORD *)&v15 + 1) - *((_QWORD *)&v14 + 1)) >> 4) )
      std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>((char *)&v14 + 8);
    else
      *(_QWORD *)&v15 = std::_Uninitialized_value_construct_n<std::allocator<std::_Loop_vals_t>>(v15, v30 - v8);
  }
  v29 = 0;
  v33 = 1;
  v34 = 10000000;
  v35 = 600;
  matched = std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(&v11, v26);
  if ( (_QWORD)v21 )
  {
    std::_Deallocate<16>(v21, (v22 - v21) & 0xFFFFFFFFFFFFFFF0uLL);
    v21 = 0LL;
    v22 = 0LL;
  }
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v16);
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v11);
  return matched;
}
