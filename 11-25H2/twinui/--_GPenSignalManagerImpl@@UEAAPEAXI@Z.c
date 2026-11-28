/*
 * XREFs of ??_GPenSignalManagerImpl@@UEAAPEAXI@Z @ 0x1800A8BDC
 * Callers:
 *     ??_EPenSignalManagerImpl@@WCI@EAAPEAXI@Z @ 0x1802D2BC0 (--_EPenSignalManagerImpl@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1PenSignalManagerImpl@@UEAA@XZ @ 0x1800A8C18 (--1PenSignalManagerImpl@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

PenSignalManagerImpl *__fastcall PenSignalManagerImpl::`scalar deleting destructor'(
        PenSignalManagerImpl *this,
        char a2)
{
  PenSignalManagerImpl::~PenSignalManagerImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
