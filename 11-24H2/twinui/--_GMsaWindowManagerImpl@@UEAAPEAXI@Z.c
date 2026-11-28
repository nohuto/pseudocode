/*
 * XREFs of ??_GMsaWindowManagerImpl@@UEAAPEAXI@Z @ 0x180274CA8
 * Callers:
 *     ??_EMsaWindowManagerImpl@@WCI@EAAPEAXI@Z @ 0x180274C50 (--_EMsaWindowManagerImpl@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1MsaWindowManagerImpl@@UEAA@XZ @ 0x1800D45FC (--1MsaWindowManagerImpl@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

MsaWindowManagerImpl *__fastcall MsaWindowManagerImpl::`scalar deleting destructor'(
        MsaWindowManagerImpl *this,
        char a2)
{
  MsaWindowManagerImpl::~MsaWindowManagerImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
