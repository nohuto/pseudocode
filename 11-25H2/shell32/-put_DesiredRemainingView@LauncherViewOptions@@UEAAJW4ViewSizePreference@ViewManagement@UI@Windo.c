/*
 * XREFs of ?put_DesiredRemainingView@LauncherViewOptions@@UEAAJW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x180306FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LauncherViewOptions::put_DesiredRemainingView(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 72) = a2;
  return 0LL;
}
