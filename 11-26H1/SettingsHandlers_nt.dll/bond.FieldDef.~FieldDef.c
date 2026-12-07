/*
 * XREFs of ??1FieldDef@bond@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ
 *     ??1TypeDef@bond@@QEAA@XZ
 */

void __fastcall bond::FieldDef::~FieldDef(void **this)
{
  bond::TypeDef::~TypeDef((bond::TypeDef *)(this + 24));
  bond::Metadata::~Metadata(this);
}
