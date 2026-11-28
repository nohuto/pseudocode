/*
 * XREFs of ??$construct@UStructDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UStructDef@bond@@@std@@@std@@SAXAEAV?$allocator@UStructDef@bond@@@1@QEAUStructDef@bond@@AEAU34@@Z @ 0x180057174
 * Callers:
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180056A74 (--$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@@std@@YAPE.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x1800559E0 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z @ 0x180058818 (--0-$nullable@UTypeDef@bond@@X@bond@@QEAA@AEBV01@@Z.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18005939C (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Default_allocator_traits<std::allocator<bond::StructDef>>::construct<bond::StructDef,bond::StructDef &>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  bond::Metadata::Metadata((bond::Metadata *)a2, (const struct bond::Metadata *)a3);
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>(a2 + 184, a3 + 23);
  *(_QWORD *)(a2 + 192) = 0LL;
  *(_QWORD *)(a2 + 200) = 0LL;
  *(_QWORD *)(a2 + 208) = 0LL;
  std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
    (bond::FieldDef **)(a2 + 192),
    0x6DB6DB6DB6DB6DB7LL * ((a3[25] - a3[24]) >> 5),
    a3 + 24,
    a3 + 25);
}
