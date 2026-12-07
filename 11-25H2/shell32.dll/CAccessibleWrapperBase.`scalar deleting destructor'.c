/*
 * XREFs of ??_GCAccessibleWrapperBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccessibleWrapperBase@@UEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CAccessibleWrapperBase *__fastcall CAccessibleWrapperBase::`scalar deleting destructor'(
        CAccessibleWrapperBase *this,
        char a2)
{
  CAccessibleWrapperBase::~CAccessibleWrapperBase(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
