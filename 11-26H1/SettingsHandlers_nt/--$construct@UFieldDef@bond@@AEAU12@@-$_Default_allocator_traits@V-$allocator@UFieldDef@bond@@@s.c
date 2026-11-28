/*
 * XREFs of ??$construct@UFieldDef@bond@@AEAU12@@?$_Default_allocator_traits@V?$allocator@UFieldDef@bond@@@std@@@std@@SAXAEAV?$allocator@UFieldDef@bond@@@1@QEAUFieldDef@bond@@AEAU34@@Z @ 0x1800570DC
 * Callers:
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x1800559E0 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18005939C (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x180059764 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<bond::FieldDef>>::construct<bond::FieldDef,bond::FieldDef &>(
        __int64 a1,
        _WORD *a2,
        _WORD *a3)
{
  bond::Metadata::Metadata((bond::Metadata *)a2, (const struct bond::Metadata *)a3);
  a2[92] = a3[92];
  return bond::TypeDef::TypeDef((bond::TypeDef *)(a2 + 96), (const struct bond::TypeDef *)(a3 + 96));
}
