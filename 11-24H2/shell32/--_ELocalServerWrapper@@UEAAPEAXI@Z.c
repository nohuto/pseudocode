/*
 * XREFs of ??_ELocalServerWrapper@@UEAAPEAXI@Z @ 0x1804BD1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LocalServerWrapper@@UEAA@XZ @ 0x1804BCBB8 (--1LocalServerWrapper@@UEAA@XZ.c)
 */

DWORD *__fastcall LocalServerWrapper::`vector deleting destructor'(DWORD *this, char a2)
{
  LocalServerWrapper::~LocalServerWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
