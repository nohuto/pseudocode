/*
 * XREFs of ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x18023373C
 * Callers:
 *     ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180232FF0 (-get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180233030 (-get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180233080 (-get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1802330D0 (-get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarAeroPeek@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180233120 (-get_IsEnabled@TaskbarAeroPeek@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1802331A0 (-get_IsEnabled@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarBadging@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1802331D0 (-get_IsEnabled@TaskbarBadging@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180233210 (-get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180233280 (-get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1802332D0 (-get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180233310 (-get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180233350 (-get_IsEnabled@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1802333A0 (-get_IsEnabled@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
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
    return 1;
  return v3;
}
