/*
 * XREFs of ?NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved(__int64 a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(112LL);
  v5[13] = a1;
  *v5 = SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved__ResumeCoro_1;
  *((_DWORD *)v5 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v5 + 96) = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved__ResumeCoro_1((__int64)v5);
  return a2;
}
