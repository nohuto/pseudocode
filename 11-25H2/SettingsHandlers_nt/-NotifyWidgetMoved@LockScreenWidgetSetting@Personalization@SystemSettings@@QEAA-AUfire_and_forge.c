/*
 * XREFs of ?NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x1801C0E94
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BB2B0 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x1801C41CC (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_InitCoro$2 @ 0x1801C0CAC (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetMoved$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+A8h] [rbp+10h] BYREF

  v4 = operator new(0x70uLL);
  v6 = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
