/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18016A20C
 * Callers:
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BCCE4 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@W4JsonType@@_K1AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802E6550 (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@V-$basic_string_view@_WU-$char.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802E664C (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@VJsonConstIterator@@V-$basic_s.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@QEAW41@0PEAW41@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@@Z @ 0x1800ABED4 (--$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_I.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800C2434 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@IV?$allocator@I@std@@@std@@AEAAXQEAI_K1@Z @ 0x18015E064 (-_Change_array@-$vector@IV-$allocator@I@std@@@std@@AEAAXQEAI_K1@Z.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x180163048 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??1_Reallocation_guard@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18023D43C (--1_Reallocation_guard@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 size_of; // rax
  char *v7; // rsi
  size_t v8; // rbx
  __int64 v9; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-48h] BYREF
  char *v12; // [rsp+38h] [rbp-30h]
  char *v13; // [rsp+40h] [rbp-28h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v4 = (a1[1] - *a1) >> 2;
  v5 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<4>(v5);
  v11[0] = a1;
  v11[2] = v5;
  v7 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = &v7[4 * v4];
  v8 = 4 * (a2 - v4);
  memset_0(v12, 0, v8);
  v9 = a1[1];
  v13 = &v12[v8];
  std::_Uninitialized_move<enum _TDH_IN_TYPE *>((void *)*a1, v9, v7);
  v11[1] = 0LL;
  std::vector<unsigned int>::_Change_array(a1, (__int64)v7, a2, v5);
  return std::vector<enum _TDH_IN_TYPE>::_Reallocation_guard::~_Reallocation_guard(v11);
}
