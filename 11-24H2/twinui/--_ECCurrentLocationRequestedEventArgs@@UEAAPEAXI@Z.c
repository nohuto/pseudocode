/*
 * XREFs of ??_ECCurrentLocationRequestedEventArgs@@UEAAPEAXI@Z @ 0x18020E3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrayClockFlyoutExperienceManager@@UEAA@XZ @ 0x18020E3A4 (--1CTrayClockFlyoutExperienceManager@@UEAA@XZ.c)
 */

CCurrentLocationRequestedEventArgs *__fastcall CCurrentLocationRequestedEventArgs::`vector deleting destructor'(
        CCurrentLocationRequestedEventArgs *this,
        char a2)
{
  CTrayClockFlyoutExperienceManager::~CTrayClockFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
