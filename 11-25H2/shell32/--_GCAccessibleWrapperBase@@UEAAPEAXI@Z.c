/*
 * XREFs of ??_GCAccessibleWrapperBase@@UEAAPEAXI@Z @ 0x180548FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAccessibleWrapperBase@@UEAA@XZ @ 0x180548F4C (--1CAccessibleWrapperBase@@UEAA@XZ.c)
 */

CAccessibleWrapperBase *__fastcall CAccessibleWrapperBase::`scalar deleting destructor'(
        CAccessibleWrapperBase *this,
        char a2)
{
  CAccessibleWrapperBase::~CAccessibleWrapperBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
