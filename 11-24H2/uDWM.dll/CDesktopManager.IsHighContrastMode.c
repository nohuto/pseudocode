/*
 * XREFs of ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 * Callers:
 *     ?_UpdateInstructions@CCaptureBorderVisual@@IEAAJXZ
 *     ?_UpdateInstructions@CProjectionBorderVisual@@IEAAJXZ
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 *     ?ComputeWindowFrameMargins@CTopLevelWindow@@AEBAXPEAU_MARGINS@@@Z
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?GetPillarBoxColor@CImmersiveState@@SAXPEAU_D3DCOLORVALUE@@@Z
 *     ?GetRoundedBorderColor@CTopLevelWindow@@AEAA?AU_D3DCOLORVALUE@@XZ
 *     ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool CDesktopManager::IsHighContrastMode(void)
{
  return *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 27);
}
