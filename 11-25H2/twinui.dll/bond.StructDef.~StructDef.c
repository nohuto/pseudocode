/*
 * XREFs of ??1StructDef@bond@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 *     ??1Metadata@bond@@QEAA@XZ
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAXXZ
 */

void __fastcall bond::StructDef::~StructDef(void **this)
{
  std::vector<bond::FieldDef>::_Tidy((__int64)(this + 24));
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 23);
  bond::Metadata::~Metadata(this);
}
