/*
 * XREFs of ?reserve@?$vector@JV?$allocator@J@std@@@std@@QEAAX_K@Z @ 0x1802CA0F4
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Reallocate@$00@?$vector@JV?$allocator@J@std@@@std@@AEAAXAEA_K@Z @ 0x1802C7A88 (--$_Reallocate@$00@-$vector@JV-$allocator@J@std@@@std@@AEAAXAEA_K@Z.c)
 */

void __fastcall std::vector<long>::reserve(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( a2 > (a1[2] - *a1) >> 2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    std::vector<long>::_Reallocate<1>(a1, &v2);
  }
}
