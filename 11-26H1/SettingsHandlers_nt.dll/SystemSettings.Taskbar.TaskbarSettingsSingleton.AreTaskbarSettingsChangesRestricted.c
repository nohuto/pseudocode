/*
 * XREFs of ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarAeroPeek@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarBadging@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this,
        const CHAR *a2)
{
  const CHAR *v2; // rdx
  char v3; // bl

  v3 = 0;
  if ( SHWindowsPolicy(&POLID_TaskbarLockAll, a2) || SHWindowsPolicy(&POLID_NoSetTaskbar, v2) )
  {
    return 1;
  }
  return v3;
}
