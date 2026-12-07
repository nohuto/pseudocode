/*
 * XREFs of ??_ELocalServerWrapper@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LocalServerWrapper@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DWORD *__fastcall LocalServerWrapper::`vector deleting destructor'(DWORD *this, char a2)
{
  LocalServerWrapper::~LocalServerWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
