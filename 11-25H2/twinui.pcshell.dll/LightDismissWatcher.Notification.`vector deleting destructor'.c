/*
 * XREFs of ??_ENotification@LightDismissWatcher@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Notification@LightDismissWatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LightDismissWatcher::Notification *__fastcall LightDismissWatcher::Notification::`vector deleting destructor'(
        LightDismissWatcher::Notification *this,
        char a2)
{
  LightDismissWatcher::Notification::~Notification(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
