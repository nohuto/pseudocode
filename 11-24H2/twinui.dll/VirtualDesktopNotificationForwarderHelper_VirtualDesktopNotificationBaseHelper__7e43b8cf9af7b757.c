/*
 * XREFs of ??0?$VirtualDesktopNotificationForwarderHelper@V?$VirtualDesktopNotificationBaseHelper@UIVirtualDesktopNotification@@@@@@QEAA@XZ
 * Callers:
 *     ??0?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@QEAA@XZ
 * Callees:
 *     ??0?$VirtualDesktopNotificationBaseHelper@UIVirtualDesktopNotification@@@@QEAA@XZ
 */

_QWORD *__fastcall VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>>::VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>::VirtualDesktopNotificationBaseHelper<IVirtualDesktopNotification>(a1);
  result = v1;
  *v1 = &VirtualDesktopNotificationBase<IVirtualDesktopNotification>::`vftable';
  return result;
}
