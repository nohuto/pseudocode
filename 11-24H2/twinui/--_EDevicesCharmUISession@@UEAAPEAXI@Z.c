/*
 * XREFs of ??_EDevicesCharmUISession@@UEAAPEAXI@Z @ 0x1802F69C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DevicesCharmUISession@@UEAA@XZ @ 0x1802F660C (--1DevicesCharmUISession@@UEAA@XZ.c)
 */

DevicesCharmUISession *__fastcall DevicesCharmUISession::`vector deleting destructor'(
        DevicesCharmUISession *this,
        char a2)
{
  DevicesCharmUISession::~DevicesCharmUISession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
