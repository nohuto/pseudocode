/*
 * XREFs of ?GetSwitchAppFlags@CLauncherUIMode@@UEAAJPEAW4SWITCH_APP_FLAGS@@@Z @ 0x1802B66D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetSwitchAppFlags(CLauncherUIMode *this, enum SWITCH_APP_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 30);
  return 0LL;
}
