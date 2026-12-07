/*
 * XREFs of ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ
 */

__int64 __fastcall SystemSettings::Taskbar::MultimonEnabled::get_IsEnabled(
        SystemSettings::Taskbar::MultimonEnabled *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl

  v4 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, a2)
    && !SHWindowsPolicy(&POLID_TaskbarNoMultimon, v3) )
  {
    v4 = (unsigned int)TrayCommon::GetMultiMonTaskbarState() != 0;
  }
  *a2 = v4;
  return 0LL;
}
