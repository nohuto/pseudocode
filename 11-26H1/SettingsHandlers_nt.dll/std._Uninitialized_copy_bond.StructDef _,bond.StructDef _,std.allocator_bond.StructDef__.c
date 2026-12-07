/*
 * XREFs of ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??$construct@UStructDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@AEAU34@@Z
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::_Uninitialized_copy<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 216LL )
  {
    std::_Default_allocator_traits<std::allocator<bond::StructDef>>::construct<bond::StructDef,bond::StructDef &>(
      a1,
      (__int64)a3,
      i);
    a3 += 27;
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>(a3, (bond::StructDef *)a3);
  return a3;
}
