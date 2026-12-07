/*
 * XREFs of ?IsTaskbarSizeMoveRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsTaskbarSizeMoveRestricted(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
           L"LockTaskbar");
}
