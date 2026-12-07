/*
 * XREFs of ??0bad_alloc@std@@QEAA@XZ
 * Callers:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ
 *     ?get_weak@?$implements@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$weak_ref@ULightDismissWatcher@@@2@XZ
 *     ?get_weak@?$implements@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@U13456@UIWindowTabHost@3456@Uimmersive_shell_component@6@UIApplicationViewChangeListener@@UIImmersiveSettingsCacheNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$cloaked@UIWindowTabHostInternal@Shell@Internal@Windows@@@6@@winrt@@QEAA?AU?$weak_ref@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 * Callees:
 *     <none>
 */

std::bad_alloc *__fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = "bad allocation";
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
