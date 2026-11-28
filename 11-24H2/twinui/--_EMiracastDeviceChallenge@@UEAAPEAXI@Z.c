/*
 * XREFs of ??_EMiracastDeviceChallenge@@UEAAPEAXI@Z @ 0x1802FEF80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MiracastDeviceChallenge@@UEAA@XZ @ 0x1802FEF34 (--1MiracastDeviceChallenge@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall MiracastDeviceChallenge::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  MiracastDeviceChallenge::~MiracastDeviceChallenge(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
