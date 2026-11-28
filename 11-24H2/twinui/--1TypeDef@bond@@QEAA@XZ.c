/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ @ 0x1800CC9D4
 * Callers:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800FCED0 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 *     ??1FieldDef@bond@@QEAA@XZ @ 0x18022D968 (--1FieldDef@bond@@QEAA@XZ.c)
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x1800FCED0 (--1-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
 */

void __fastcall bond::TypeDef::~TypeDef(bond::TypeDef *this)
{
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>((char *)this + 16);
  bond::nullable<bond::TypeDef,void>::~nullable<bond::TypeDef,void>((char *)this + 8);
}
