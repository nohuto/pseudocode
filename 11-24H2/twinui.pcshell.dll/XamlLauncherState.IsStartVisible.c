/*
 * XREFs of ?IsStartVisible@XamlLauncherState@@UEAA_NXZ
 * Callers:
 *     ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnStartDestroyed@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     ?WorkAreaMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z
 * Callees:
 *     <none>
 */

char __fastcall XamlLauncherState::IsStartVisible(XamlLauncherState *this)
{
  char v1; // r8

  v1 = 0;
  if ( *((_DWORD *)this + 10) == 5
    || *((_DWORD *)this + 10) == 9
    || *((_DWORD *)this + 10) == 11
    || *((_DWORD *)this + 10) == 12
    || *((_DWORD *)this + 10) == 13
    || *((_DWORD *)this + 10) == 14
    || *((_DWORD *)this + 10) == 16
    || *((_DWORD *)this + 10) == 17
    || *((_DWORD *)this + 10) == 22 )
  {
    return 1;
  }
  return v1;
}
