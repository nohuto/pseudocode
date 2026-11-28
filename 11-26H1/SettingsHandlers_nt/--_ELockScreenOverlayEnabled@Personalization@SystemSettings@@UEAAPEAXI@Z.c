/*
 * XREFs of ??_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141430
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x1801412BC (--1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenOverlayEnabled::~LockScreenOverlayEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
