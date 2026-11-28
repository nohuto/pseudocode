/*
 * XREFs of ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x18022CC9C
 * Callers:
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ @ 0x1800FCE70 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z @ 0x18022CA40 (--$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x18022D7B0 (--1-$_Uninitialized_backout_al@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1FieldDef@bond@@QEAA@XZ @ 0x18022D968 (--1FieldDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<bond::FieldDef>>(bond::FieldDef *this, bond::FieldDef *a2)
{
  bond::FieldDef *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      bond::FieldDef::~FieldDef(v3);
      v3 = (bond::FieldDef *)((char *)v3 + 224);
    }
    while ( v3 != a2 );
  }
}
