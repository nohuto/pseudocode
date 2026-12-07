/*
 * XREFs of ??_GPenSignalManagerImpl@@UEAAPEAXI@Z
 * Callers:
 *     ??_EPenSignalManagerImpl@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1PenSignalManagerImpl@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PenSignalManagerImpl *__fastcall PenSignalManagerImpl::`scalar deleting destructor'(
        PenSignalManagerImpl *this,
        char a2)
{
  PenSignalManagerImpl::~PenSignalManagerImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
