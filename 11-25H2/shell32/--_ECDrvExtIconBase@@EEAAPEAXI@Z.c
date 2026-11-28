/*
 * XREFs of ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x1800A68B0
 * Callers:
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x1800A6858 (-Release@CDriveProps@@QEAAKXZ.c)
 * Callees:
 *     ??1CDrvExtIconBase@@EEAA@XZ @ 0x1800A68EC (--1CDrvExtIconBase@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDrvExtIconBase *__fastcall CDrvExtIconBase::`vector deleting destructor'(CDrvExtIconBase *this, char a2)
{
  CDrvExtIconBase::~CDrvExtIconBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
