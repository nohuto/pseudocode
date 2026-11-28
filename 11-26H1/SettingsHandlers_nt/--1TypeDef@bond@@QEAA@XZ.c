/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ @ 0x18005ABB4
 * Callers:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x18005A3E4 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 *     ??1FieldDef@bond@@QEAA@XZ @ 0x18005AA6C (--1FieldDef@bond@@QEAA@XZ.c)
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18005AB10 (--1SchemaDef@bond@@QEAA@XZ.c)
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x18005A3E4 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 */

void __fastcall bond::TypeDef::~TypeDef(void **this)
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 2);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>(this + 1);
}
