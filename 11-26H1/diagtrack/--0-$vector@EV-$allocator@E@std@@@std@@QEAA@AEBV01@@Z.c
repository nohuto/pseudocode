/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1800AB7A0
 * Callers:
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x18007E47C (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 *     ??$?0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@std@@$0A@@?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@$$QEAW4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@1@@Z @ 0x1800AB64C (--$-0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV-$vector@EV-$allocator@E@std@.c)
 *     ??0DimensionValue@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800AB72C (--0DimensionValue@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@1@PEAU21@0@Z @ 0x1800ABCBC (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vect.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAA@AEBV012@@Z @ 0x1801CE6D4 (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_1801CE6D4.c)
 * Callees:
 *     ??$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1800AB87C (--$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::vector<unsigned char>::vector<unsigned char>(__int64 *a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1] - *a2;
  if ( v4 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength(a1);
    v5 = std::_Allocate<16,std::_Default_allocate_traits>(v4);
    *a1 = v5;
    a1[1] = v5;
    v6 = v5;
    a1[2] = v5 + v4;
    v7 = *a2;
    v8 = a2[1];
    std::_Copy_memmove<unsigned char *,unsigned char *>(v7, v8, v5);
    a1[1] = v6 + v8 - v7;
  }
  return a1;
}
