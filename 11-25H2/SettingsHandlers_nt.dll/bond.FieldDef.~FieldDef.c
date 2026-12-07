/*
 * XREFs of ??1FieldDef@bond@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ
 *     ??1TypeDef@bond@@QEAA@XZ
 */

void __fastcall bond::FieldDef::~FieldDef(bond::FieldDef *this)
{
  bond::TypeDef::~TypeDef((bond::FieldDef *)((char *)this + 192));
  bond::Metadata::~Metadata(this);
}
