/*
 * XREFs of ??_GMsaWindowManagerImpl@@UEAAPEAXI@Z @ 0x180273DA8
 * Callers:
 *     ??_EMsaWindowManagerImpl@@WCI@EAAPEAXI@Z @ 0x180273D50 (--_EMsaWindowManagerImpl@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1MsaWindowManagerImpl@@UEAA@XZ @ 0x1800D42CC (--1MsaWindowManagerImpl@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
