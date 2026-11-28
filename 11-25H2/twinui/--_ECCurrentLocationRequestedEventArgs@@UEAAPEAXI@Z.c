/*
 * XREFs of ??_ECCurrentLocationRequestedEventArgs@@UEAAPEAXI@Z @ 0x18020D550
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrayClockFlyoutExperienceManager@@UEAA@XZ @ 0x18020D524 (--1CTrayClockFlyoutExperienceManager@@UEAA@XZ.c)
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
