/*
 * XREFs of ?get_IsEnabled@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::WinXCommandPrompt::get_IsEnabled(
        SystemSettings::Taskbar::WinXCommandPrompt *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl

  v4 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, a2) )
  {
    v4 = !SHWindowsPolicy(POLID_ShowCommandPromptOnWinX, v3);
  }
  *a2 = v4;
  return 0LL;
}
