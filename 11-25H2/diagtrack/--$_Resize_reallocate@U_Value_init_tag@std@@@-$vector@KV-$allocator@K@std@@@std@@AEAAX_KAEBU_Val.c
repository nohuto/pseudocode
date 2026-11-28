/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127D18
 * Callers:
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027BB34 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@W4JsonType@@_K1AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802B8DA0 (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@V-$basic_string_view@_WU-$char.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802B8E9C (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@VJsonConstIterator@@V-$basic_s.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@AEA_K@Z @ 0x18017E438 (--$_Allocate_at_least_helper@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV-.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // r14
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // r15
  char *v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h]

  v12 = a3;
  v5 = 0x3FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  v7 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  v8 = v7 >> 1;
  if ( v7 <= 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v5 = v8 + v7;
    if ( v8 + v7 < a2 )
      v5 = a2;
  }
  v12 = v5;
  v11 = (char *)v5;
  v9 = (char *)std::_Allocate_at_least_helper<std::allocator<enum _TDH_IN_TYPE>>(v7, &v11);
  v11 = v9;
  memset_0(&v9[4 * v6], 0, 4 * (a2 - v6));
  memmove_0(v9, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<enum _TDH_IN_TYPE>::_Change_array(a1, v9, a2, v5);
}
