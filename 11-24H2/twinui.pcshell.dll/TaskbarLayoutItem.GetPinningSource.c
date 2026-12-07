/*
 * XREFs of ?GetPinningSource@TaskbarLayoutItem@@W7EAAJPEAW4TaskbarPinningSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSwitchAppFlags@CLauncherUIMode@@UEAAJPEAW4SWITCH_APP_FLAGS@@@Z
 */

__int64 __fastcall TaskbarLayoutItem::GetPinningSource(__int64 a1, enum SWITCH_APP_FLAGS *a2)
{
  return CLauncherUIMode::GetSwitchAppFlags((CLauncherUIMode *)(a1 - 8), a2);
}
