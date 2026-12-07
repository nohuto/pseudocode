/*
 * XREFs of ?IsImmersiveAppBand@CImmersiveState@@SA_NW4ZBID@@@Z
 * Callers:
 *     ?IsLauncherShownAboveWindow@CImmersiveState@@QEAA_NPEBVCWindowData@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CImmersiveState::IsImmersiveAppBand(int a1)
{
  return (unsigned int)(a1 - 8) <= 3;
}
