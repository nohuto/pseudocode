/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x180202D04
 * Callers:
 *     ?split@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180211450 (-split@-$json_pointer@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@json_abi_v3.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C59B0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_K1@Z @ 0x1800172EC (-_Change_array@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180118124 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??$construct@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@std@@@1@QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV31@@Z @ 0x18017C444 (--$construct@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@@-$_Default_al.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801C693C (--$_Allocate_at_least_helper@V-$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x180203584 (--$_Uninitialized_move@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$alloc.c)
 */

__int64 __fastcall std::vector<std::string>::_Emplace_reallocate<std::string const &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rcx
  char *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  char *v14; // r8
  __int64 v15; // rcx
  char *v17; // [rsp+70h] [rbp+8h]
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  char *v19; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v18 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v7 + 1);
  v11 = (char *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>(
                  v9,
                  (unsigned __int64 *)&v18);
  v12 = (__int64)&v11[v6 & 0xFFFFFFFFFFFFFFE0uLL];
  v19 = (char *)(v12 + 32);
  try
  {
    std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::string,void *>>>::construct<std::string,std::string const &>(
      v10,
      v12,
      a3);
    v17 = (char *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<std::string *>(v15, a2, v11);
      v17 = v11;
      v14 = (char *)(v12 + 32);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<std::string *>(v15, v13, v14);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::string>>(v17, v19);
    std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(32 * v18));
    throw;
  }
  std::vector<std::string>::_Change_array(a1, (__int64)v11, v8, v18);
  return v12;
}
