/*
 * XREFs of ??_GCPickerClosingEventArgs@@UEAAPEAXI@Z @ 0x18029ED90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrayClockFlyoutExperienceManager@@UEAA@XZ @ 0x18020E3A4 (--1CTrayClockFlyoutExperienceManager@@UEAA@XZ.c)
 */

CPickerClosingEventArgs *__fastcall CPickerClosingEventArgs::`scalar deleting destructor'(
        CPickerClosingEventArgs *this,
        char a2)
{
  CTrayClockFlyoutExperienceManager::~CTrayClockFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
