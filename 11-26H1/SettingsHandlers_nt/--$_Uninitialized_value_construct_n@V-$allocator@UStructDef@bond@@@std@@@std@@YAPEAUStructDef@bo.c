/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180056AE8
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18005649C (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180056538 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180055CC4 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??$construct@UStructDef@bond@@$$V@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@@Z @ 0x180057138 (--$construct@UStructDef@bond@@$$V@-$_Default_allocator_traits@V-$allocator@UStructDef@bond@@@std.c)
 */

// Hidden C++ exception states: #wind=1
bond::StructDef *__fastcall std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(
        bond::StructDef *a1,
        __int64 a2)
{
  __int64 v2; // rdi
  bond::StructDef *i; // rbx

  v2 = a2;
  for ( i = a1; v2; --v2 )
  {
    std::_Default_allocator_traits<std::allocator<bond::StructDef>>::construct<bond::StructDef,>(a1, i);
    i = (bond::StructDef *)((char *)i + 216);
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>(i, i);
  return i;
}
