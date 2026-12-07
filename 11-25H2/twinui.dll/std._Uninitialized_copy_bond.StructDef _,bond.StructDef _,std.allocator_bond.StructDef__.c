/*
 * XREFs of ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Uninitialized_copy<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>>(
        const struct bond::TypeDef **a1,
        const struct bond::TypeDef **a2,
        __int64 a3)
{
  const struct bond::TypeDef **v5; // rdi

  if ( a1 != a2 )
  {
    v5 = a1 + 25;
    do
    {
      bond::Metadata::Metadata((bond::Metadata *)a3, (const struct bond::Metadata *)(v5 - 25));
      bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>((bond::TypeDef **)(a3 + 184), v5 - 2);
      *(_QWORD *)(a3 + 192) = 0LL;
      *(_QWORD *)(a3 + 200) = 0LL;
      *(_QWORD *)(a3 + 208) = 0LL;
      std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
        (_QWORD *)(a3 + 192),
        0x6DB6DB6DB6DB6DB7LL * ((*v5 - *(v5 - 1)) >> 5),
        (_WORD **)v5 - 1,
        v5);
      a3 += 216LL;
      v5 += 27;
    }
    while ( v5 - 25 != a2 );
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>((void **)a3, (bond::StructDef *)a3);
  return a3;
}
