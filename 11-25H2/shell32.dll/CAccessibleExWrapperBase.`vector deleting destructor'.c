/*
 * XREFs of ??_ECAccessibleExWrapperBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccessibleWrapperBase@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAccessibleExWrapperBase *__fastcall CAccessibleExWrapperBase::`vector deleting destructor'(
        CAccessibleExWrapperBase *this,
        char a2)
{
  CAccessibleWrapperBase::~CAccessibleWrapperBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
