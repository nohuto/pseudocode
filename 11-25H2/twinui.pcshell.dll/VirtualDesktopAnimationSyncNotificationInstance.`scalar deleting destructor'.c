/*
 * XREFs of ??_GVirtualDesktopAnimationSyncNotificationInstance@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopAnimationSyncNotificationInstance@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RTL_SRWLOCK **__fastcall VirtualDesktopAnimationSyncNotificationInstance::`scalar deleting destructor'(
        RTL_SRWLOCK **this,
        char a2)
{
  VirtualDesktopAnimationSyncNotificationInstance::~VirtualDesktopAnimationSyncNotificationInstance(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
