/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ
 * Callers:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 *     ??1FieldDef@bond@@QEAA@XZ
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ
 */

void __fastcall bond::TypeDef::~TypeDef(void **this)
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 2);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 1);
}
