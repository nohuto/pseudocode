/*
 * XREFs of ??0?$VirtualDesktopNotificationForwarderHelper@V?$VirtualDesktopNotificationBaseHelper@UIVirtualDesktopNotification@@@@@@QEAA@XZ @ 0x180103DDC
 * Callers:
 *     ??0?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@QEAA@XZ @ 0x180103DB8 (--0-$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@QEAA@XZ.c)
 * Callees:
 *     ??0?$VirtualDesktopNotificationBaseHelper@UIVirtualDesktopNotification@@@@QEAA@XZ @ 0x180103E00 (--0-$VirtualDesktopNotificationBaseHelper@UIVirtualDesktopNotification@@@@QEAA@XZ.c)
 */

_QWORD *VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>>::VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>::VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>();
  result = v0;
  *v0 = &VirtualDesktopNotificationBase<IVirtualDesktopNotification>::`vftable';
  return result;
}
