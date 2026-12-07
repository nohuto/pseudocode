/*
 * XREFs of ?SendGamepadCommand@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@AEBUAPP_LOCAL_DEVICE_ID@@W4SystemButtons@Gaming@Internal@Windows@@W4GamepadButtonEventKind@@@Z
 * Callers:
 *     ?HandleNexusButtonEvent@GamingOverlayExperienceManager@@AEAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z
 *     ?HandleShareButtonEvent@GamingOverlayExperienceManager@@AEAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z
 *     ?HandleTrackedButtonChange@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@_N_K@Z
 *     ?OnShortPressTimer@GamingOverlayExperienceManager@@AEAAXUThreadPoolTimer@Threading@System@Windows@winrt@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     GamingOverlayExperienceManager::SendGamepadCommand$_InitCoro$2
 */

_BYTE *GamingOverlayExperienceManager::SendGamepadCommand(__int64 a1, _BYTE *a2, __int64 a3, int a4, ...)
{
  void *v7; // rax
  int v9; // [rsp+178h] [rbp+10h] BYREF
  int v10; // [rsp+188h] [rbp+20h] BYREF
  va_list va; // [rsp+190h] [rbp+28h] BYREF

  va_start(va, a4);
  v10 = a4;
  v7 = operator new(272LL);
  v9 = 0;
  GamingOverlayExperienceManager::SendGamepadCommand__InitCoro_2(&v9, (__int64)v7, a2, a3, &v10, (int *)va, a1);
  return a2;
}
