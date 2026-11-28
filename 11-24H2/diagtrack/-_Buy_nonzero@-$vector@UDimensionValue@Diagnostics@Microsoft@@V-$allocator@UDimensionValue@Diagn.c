/*
 * XREFs of ?_Buy_nonzero@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180140B70
 * Callers:
 *     ??$construct@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@AEAU31@@Z @ 0x1802CFF18 (--$construct@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allo_ea_1802CFF18.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801CBBE4 (--$_Allocate_at_least_helper@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAP.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::_Buy_nonzero(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector too long");
  v6 = a2;
  v4 = std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::DimensionValue>>(a1, &v6);
  *a1 = v4;
  a1[1] = v4;
  result = v4 + 72 * a2;
  a1[2] = result;
  return result;
}
