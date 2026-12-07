/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ
 * Callers:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 *     ??1FieldDef@bond@@QEAA@XZ
 *     ??1SchemaDef@bond@@QEAA@XZ
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 */

void __fastcall bond::TypeDef::~TypeDef(bond::TypeDef *this)
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>((char *)this + 16);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>((char *)this + 8);
}
