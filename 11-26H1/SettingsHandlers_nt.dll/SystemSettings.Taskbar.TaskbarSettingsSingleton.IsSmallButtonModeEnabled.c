/*
 * XREFs of ?IsSmallButtonModeEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@TaskbarBadging@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@TaskbarBadging@Taskbar@SystemSettings@@UEAA_NXZ
 *     ?GetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsSmallButtonModeEnabled(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           (LPCSTR)L"TaskbarSmallIcons");
}
