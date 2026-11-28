/*
 * XREFs of ??1FieldDef@bond@@QEAA@XZ @ 0x18022CA68
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x18022BD9C (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV-$al.c)
 * Callees:
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x1800CC4A4 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall bond::FieldDef::~FieldDef(bond::FieldDef *this)
{
  bond::TypeDef::~TypeDef((bond::FieldDef *)((char *)this + 192));
  bond::Metadata::~Metadata(this);
}
