/*
 * XREFs of ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180056A74
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180056538 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180055CC4 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??$construct@UStructDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@AEAU34@@Z @ 0x180057174 (--$construct@UStructDef@bond@@AEAU12@@-$_Default_allocator_traits@V-$allocator@UStructDef@bond@@.c)
 */

// Hidden C++ exception states: #wind=1
bond::StructDef *__fastcall std::_Uninitialized_copy<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>>(
        __int64 a1,
        __int64 a2,
        bond::StructDef *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 216LL )
  {
    std::_Default_allocator_traits<std::allocator<bond::StructDef>>::construct<bond::StructDef,bond::StructDef &>(
      a1,
      a3,
      i);
    a3 = (bond::StructDef *)((char *)a3 + 216);
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>(a3, a3);
  return a3;
}
