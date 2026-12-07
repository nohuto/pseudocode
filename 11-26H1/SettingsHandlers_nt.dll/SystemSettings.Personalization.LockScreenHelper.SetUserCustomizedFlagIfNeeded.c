/*
 * XREFs of ?SetUserCustomizedFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SAJXZ
 * Callers:
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 SystemSettings::Personalization::LockScreenHelper::SetUserCustomizedFlagIfNeeded(void)
{
  LSTATUS v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+40h] [rbp+8h] BYREF

  Data = 1;
  v0 = RegSetKeyValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Dsh\\Widgets\\WidgetOnLock",
         L"HasUserCustomizedWidgets",
         4u,
         &Data,
         4u);
  v1 = v0;
  if ( v0 > 0 )
  {
    v1 = (unsigned __int16)v0 | 0x80070000;
  }
  if ( (v1 & 0x80000000) == 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    438LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
    (const char *)v1);
  return v1;
}
