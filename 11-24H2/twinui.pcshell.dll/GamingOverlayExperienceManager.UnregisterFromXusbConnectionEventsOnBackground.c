/*
 * XREFs of ?UnregisterFromXusbConnectionEventsOnBackground@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?HandleXusbDeviceConnectionEvent@GamingOverlayExperienceManager@@AEAAXW4_CM_NOTIFY_ACTION@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     GamingOverlayExperienceManager::UnregisterFromXusbConnectionEventsOnBackground$_InitCoro$2
 */

_BYTE *__fastcall GamingOverlayExperienceManager::UnregisterFromXusbConnectionEventsOnBackground(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = operator new(64LL);
  v6 = 0;
  GamingOverlayExperienceManager::UnregisterFromXusbConnectionEventsOnBackground__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
