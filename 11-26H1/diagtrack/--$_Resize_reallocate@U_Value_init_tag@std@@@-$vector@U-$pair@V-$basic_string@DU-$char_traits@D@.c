/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801C1640
 * Callers:
 *     ??$?0V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@AEAA@AEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1803170A0 (--$-0V-$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@std@@V-$tuple@$$V@1@$0A@$_ea_1803170A0.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@_K1@Z @ 0x1801A9BF4 (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@0@@Z @ 0x1801E9C58 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_1801E9C58.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@0@@Z @ 0x1801EDB48 (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1802AD994 (--1_Reallocation_guard@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 */

__int64 __fastcall std::vector<std::pair<std::string,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 *a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rcx
  __int64 size_of; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  v2 = 0x666666666666666LL;
  v3 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v5 = v3 >> 1;
  if ( v3 <= 0x666666666666666LL - (v3 >> 1) )
  {
    v2 = v5 + v3;
    if ( v5 + v3 < 7 )
      v2 = 7LL;
  }
  size_of = std::_Get_size_of_n<40>(v2);
  v13[0] = a1;
  v13[2] = v2;
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = v7 + 40 * v4;
  v8 = std::_Uninitialized_value_construct_n<std::allocator<std::pair<std::string,unsigned long>>>(v14, 7 - v4);
  v9 = a1[1];
  v10 = *a1;
  v15 = v8;
  std::_Uninitialized_move<std::pair<std::string,unsigned long> *,std::allocator<std::pair<std::string,unsigned long>>>(
    v10,
    v9,
    v7);
  v13[1] = 0LL;
  std::vector<std::pair<std::string,unsigned long>>::_Change_array((__int64)a1, v7, v11, v2);
  return std::vector<std::pair<std::string,unsigned long>>::_Reallocation_guard::~_Reallocation_guard(v13);
}
