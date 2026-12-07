/*
 * XREFs of ?GetLauncherWindow@CTransitionVisualController@@SAPEAUHWND__@@XZ
 * Callers:
 *     ?IsRTL@CStoryboard@@SA_NXZ
 * Callees:
 *     <none>
 */

HWND CTransitionVisualController::GetLauncherWindow(void)
{
  return FindWindowW(L"ImmersiveLauncher", 0LL);
}
