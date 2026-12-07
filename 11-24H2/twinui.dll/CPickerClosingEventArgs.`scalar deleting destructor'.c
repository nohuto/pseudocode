/*
 * XREFs of ??_GCPickerClosingEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayClockFlyoutExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPickerClosingEventArgs *__fastcall CPickerClosingEventArgs::`scalar deleting destructor'(
        CPickerClosingEventArgs *this,
        char a2)
{
  CTrayClockFlyoutExperienceManager::~CTrayClockFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
