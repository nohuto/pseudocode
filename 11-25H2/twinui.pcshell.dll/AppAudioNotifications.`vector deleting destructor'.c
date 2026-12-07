/*
 * XREFs of ??_EAppAudioNotifications@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppAudioNotifications@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall AppAudioNotifications::`vector deleting destructor'(void **this, char a2)
{
  AppAudioNotifications::~AppAudioNotifications(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
