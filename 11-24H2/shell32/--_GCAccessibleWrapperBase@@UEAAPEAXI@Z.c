/*
 * XREFs of ??_GCAccessibleWrapperBase@@UEAAPEAXI@Z @ 0x180538A00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAccessibleWrapperBase@@UEAA@XZ @ 0x18053898C (--1CAccessibleWrapperBase@@UEAA@XZ.c)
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
