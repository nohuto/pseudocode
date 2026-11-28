/*
 * XREFs of ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180077BA4
 * Callers:
 *     ??0?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEBU01@@Z @ 0x1800AB4B8 (--0-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEBU01@@Z.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180158274 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?top@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@AEBA?AV123@XZ @ 0x1801D93AC (-top@-$json_pointer@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@json_abi_v3_1.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@W4JsonType@@_K1AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802E6550 (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@V-$basic_string_view@_WU-$char.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802E664C (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@VJsonConstIterator@@V-$basic_s.c)
 * Callees:
 *     ??$_Construct@$01PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180077B0C (--$_Construct@$01PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x180077D08 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<std::string>::vector<std::string>(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v4; // rdi
  __int64 size_of; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rbp
  __int64 i; // rdi
  _OWORD *v9; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) >> 5;
  if ( v4 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength(a1);
    size_of = std::_Get_size_of_n<32>((a2[1] - *a2) >> 5);
    v6 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v6;
    a1[1] = v6;
    a1[2] = &v6[4 * v4];
    v7 = a2[1];
    for ( i = *a2; i != v7; i += 32LL )
    {
      *(_OWORD *)v6 = 0LL;
      v6[2] = 0LL;
      v6[3] = 0LL;
      v9 = (_OWORD *)i;
      if ( *(_QWORD *)(i + 24) > 0xFuLL )
        v9 = *(_OWORD **)i;
      std::string::_Construct<2,char const *>(v6, v9, *(_QWORD *)(i + 16));
      v6 += 4;
    }
    a1[1] = v6;
  }
  return a1;
}
