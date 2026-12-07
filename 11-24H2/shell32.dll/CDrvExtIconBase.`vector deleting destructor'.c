/*
 * XREFs of ??_ECDrvExtIconBase@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CDriveProps@@QEAAKXZ
 * Callees:
 *     ??1CDrvExtIconBase@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDrvExtIconBase *__fastcall CDrvExtIconBase::`vector deleting destructor'(CDrvExtIconBase *this, char a2)
{
  CDrvExtIconBase::~CDrvExtIconBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
