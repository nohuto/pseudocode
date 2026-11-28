/*
 * XREFs of ??$_Assign_counted_range@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@_K@Z @ 0x1802B1688
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802B1A84 (--4-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 * Callees:
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18002AE64 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Uninitialized_copy_n@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@PEAV10@_K0AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180278AF0 (--$_Uninitialized_copy_n@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x180279460 (-_Clear_and_reserve_geometric@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Assign_counted_range<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  unsigned __int64 v4; // rsi
  char *v7; // r8
  unsigned __int64 v8; // rdi
  char *i; // rdi

  v3 = (char *)*a1;
  v4 = a3;
  if ( a3 > (a1[2] - *a1) >> 4 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Clear_and_reserve_geometric(a1, a3);
    v7 = (char *)*a1;
LABEL_11:
    i = (char *)std::_Uninitialized_copy_n<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
                  (__int64)a2,
                  v4,
                  v7);
    goto LABEL_7;
  }
  v7 = (char *)a1[1];
  v8 = (v7 - v3) >> 4;
  if ( v4 > v8 )
  {
    while ( v3 != v7 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v3, a2);
      v7 = (char *)a1[1];
      v3 += 16;
      a2 += 2;
    }
    v4 -= v8;
    goto LABEL_11;
  }
  for ( i = &v3[16 * v4]; v4; --v4 )
  {
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v3, a2);
    v3 += 16;
    a2 += 2;
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>((__int64)i, a1[1]);
LABEL_7:
  a1[1] = (__int64)i;
}
