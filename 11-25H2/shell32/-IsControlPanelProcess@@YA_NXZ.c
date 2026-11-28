/*
 * XREFs of ?IsControlPanelProcess@@YA_NXZ @ 0x1802A84C0
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1800B02A0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802ABE00 (-_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     <none>
 */

bool IsControlPanelProcess(void)
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 6;
}
