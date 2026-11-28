/*
 * XREFs of ??$construct@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@AEAU31@@Z @ 0x1802CE708
 * Callers:
 *     ??$?0AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x1802CA4FC (--$-0AEAU-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionVa.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18013FF30 (-_Buy_nonzero@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagn.c)
 *     ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1802CE45C (--$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V-$allocator@UDimension.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::DimensionValue *__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>,void *>>>::construct<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>,std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>> &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v4; // rbx
  Microsoft::Diagnostics::DimensionValue *result; // rax
  unsigned __int64 v6; // rdx

  *a2 = *a3;
  v4 = a2 + 1;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  result = (Microsoft::Diagnostics::DimensionValue *)0x8E38E38E38E38E39LL;
  v6 = 0x8E38E38E38E38E39uLL * ((__int64)(a3[2] - a3[1]) >> 3);
  if ( v6 )
  {
    std::vector<Microsoft::Diagnostics::DimensionValue>::_Buy_nonzero(v4, v6);
    result = std::_Uninitialized_copy<Microsoft::Diagnostics::DimensionValue *,Microsoft::Diagnostics::DimensionValue *,std::allocator<Microsoft::Diagnostics::DimensionValue>>(
               a3[1],
               a3[2],
               (Microsoft::Diagnostics::DimensionValue *)*v4);
    v4[1] = (__int64)result;
  }
  return result;
}
