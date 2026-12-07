/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??$construct@UStructDef@bond@@$$V@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@@Z
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  bond::Metadata *i; // rbx

  v2 = a2;
  for ( i = (bond::Metadata *)a1; v2; --v2 )
  {
    std::_Default_allocator_traits<std::allocator<bond::StructDef>>::construct<bond::StructDef,>(a1, i);
    i = (bond::Metadata *)((char *)i + 216);
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>((void **)i, i);
  return i;
}
