/*
 * XREFs of ??0?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA@PEB_W0AEBV?$regex_traits@_W@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x18009E5A4
 * Callers:
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801777A4 (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18009ED88 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_val.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z @ 0x18011D550 (--$_Uninitialized_value_construct_n@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  bool v9; // cl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v13; // rax
  __int64 v14; // r9

  v9 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 160) = a3;
  *(_QWORD *)(a1 + 168) = a2;
  *(_QWORD *)(a1 + 176) = a5;
  *(_DWORD *)(a1 + 184) = a7;
  *(_DWORD *)(a1 + 188) = a8;
  *(_BYTE *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 196) = a6;
  if ( (*(_BYTE *)(a5 + 12) & 8) != 0 )
    v9 = (a8 & 0x10) == 0;
  *(_BYTE *)(a1 + 200) = v9;
  *(_QWORD *)(a1 + 208) = a4;
  v10 = *(unsigned int *)(a5 + 36);
  v11 = *(__int64 *)(a1 + 136) >> 4;
  if ( v10 < v11 )
  {
    *(_QWORD *)(a1 + 136) = 16 * v10;
  }
  else if ( v10 > v11 )
  {
    if ( v10 <= *(__int64 *)(a1 + 144) >> 4 )
    {
      v13 = std::_Uninitialized_value_construct_n<std::allocator<std::_Loop_vals_t>>(
              *(_QWORD *)(a1 + 136),
              v10 - v11,
              a1 + 128);
      *(_QWORD *)(v14 + 8) = v13;
    }
    else
    {
      std::vector<std::_Loop_vals_t>::_Resize_reallocate<std::_Value_init_tag>(a1 + 128);
    }
  }
  return a1;
}
