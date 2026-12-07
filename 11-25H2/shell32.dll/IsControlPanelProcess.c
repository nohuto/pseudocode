/*
 * XREFs of ?IsControlPanelProcess@@YA_NXZ
 * Callers:
 *     ?_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callees:
 *     <none>
 */

bool IsControlPanelProcess(void)
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 6;
}
