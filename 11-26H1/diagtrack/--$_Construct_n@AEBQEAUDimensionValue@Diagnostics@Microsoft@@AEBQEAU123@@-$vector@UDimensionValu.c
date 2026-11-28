/*
 * XREFs of ??$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUDimensionValue@Diagnostics@Microsoft@@1@Z @ 0x1800ABB3C
 * Callers:
 *     ??$?0AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x1800ABA88 (--$-0AEAU-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionVa.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1800AB6C0 (--$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V-$allocator@UDimension.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800ABBE4 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::_Construct_n<Microsoft::Diagnostics::DimensionValue * const &,Microsoft::Diagnostics::DimensionValue * const &>(
        Microsoft::Diagnostics::DimensionValue **a1,
        unsigned __int64 a2,
        struct Microsoft::Diagnostics::DimensionValue **a3,
        const struct Microsoft::Diagnostics::DimensionValue **a4)
{
  __int64 size_of; // rax
  Microsoft::Diagnostics::DimensionValue *v9; // rax

  if ( a2 )
  {
    if ( a2 > 0x38E38E38E38E38ELL )
      std::_Xlength_error("vector too long");
    size_of = std::_Get_size_of_n<72>(a2);
    v9 = (Microsoft::Diagnostics::DimensionValue *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = (Microsoft::Diagnostics::DimensionValue *)((char *)v9 + 72 * a2);
    a1[1] = std::_Uninitialized_copy<Microsoft::Diagnostics::DimensionValue *,Microsoft::Diagnostics::DimensionValue *,std::allocator<Microsoft::Diagnostics::DimensionValue>>(
              *a3,
              *a4,
              v9);
  }
}
