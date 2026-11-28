/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180129F08
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x180129C8C (--$_Match@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x180150D14 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUIdleSample@Diagnostics@Microsoft@@_K1@Z @ 0x18014C29C (-_Change_array@-$vector@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180166B98 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@0@@Z @ 0x18019F1C0 (--$_Uninitialized_value_construct_n@V-$allocator@U_Grp_t@-$_Tgt_state_t@V-$_String_view_iterator.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??1_Simple_reallocation_guard@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180234530 (--1_Simple_reallocation_guard@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V.c)
 */

__int64 __fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  __int64 size_of; // rax
  __int64 v7; // rax
  void *v8; // rdi
  __int64 v9; // rax
  size_t v10; // r8
  const void *v11; // rdx
  _QWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  v5 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<16>(v5);
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13[0] = a1;
  v13[2] = v5;
  v14 = v7 + 16 * v4;
  v8 = (void *)v7;
  v9 = std::_Uninitialized_value_construct_n<std::allocator<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t>>(
         v14,
         a2 - v4);
  v10 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v11 = *a1;
  v15 = v9;
  memmove_0(v8, v11, v10);
  v13[1] = 0LL;
  std::vector<Microsoft::Diagnostics::IdleSample>::_Change_array(a1, v8, a2, v5, a1);
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Simple_reallocation_guard::~_Simple_reallocation_guard(v13);
}
