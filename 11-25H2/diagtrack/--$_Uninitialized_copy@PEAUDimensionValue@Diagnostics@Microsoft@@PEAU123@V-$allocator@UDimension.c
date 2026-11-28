/*
 * XREFs of ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1802CE45C
 * Callers:
 *     ??$construct@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@AEAU31@@Z @ 0x1802CE708 (--$construct@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allo_ea_1802CE708.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1800779F4 (--$_Destroy_range@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensi.c)
 *     ??$construct@UDimensionValue@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@1@QEAUDimensionValue@Diagnostics@Microsoft@@AEAU345@@Z @ 0x1802CE788 (--$construct@UDimensionValue@Diagnostics@Microsoft@@AEAU123@@-$_Default_allocator_traits@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::DimensionValue *__fastcall std::_Uninitialized_copy<Microsoft::Diagnostics::DimensionValue *,Microsoft::Diagnostics::DimensionValue *,std::allocator<Microsoft::Diagnostics::DimensionValue>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::DimensionValue *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 72LL )
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DimensionValue>>::construct<Microsoft::Diagnostics::DimensionValue,Microsoft::Diagnostics::DimensionValue &>(
      a1,
      a3,
      i);
    a3 = (Microsoft::Diagnostics::DimensionValue *)((char *)a3 + 72);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(a3, a3);
  return a3;
}
