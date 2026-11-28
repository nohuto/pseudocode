/*
 * XREFs of ??_ECSHAccessibleBase@@UEAAPEAXI@Z @ 0x180538A40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSHAccessibleBase@@UEAA@XZ @ 0x1801362B0 (--1CSHAccessibleBase@@UEAA@XZ.c)
 */

CSHAccessibleBase *__fastcall CSHAccessibleBase::`vector deleting destructor'(CSHAccessibleBase *this, char a2)
{
  CSHAccessibleBase::~CSHAccessibleBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
