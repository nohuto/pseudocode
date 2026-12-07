/*
 * XREFs of EditionKeepMachineUp
 * Callers:
 *     <none>
 * Callees:
 *     ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?MapInputToMonitorOnReason@@YA?AW4POWER_MONITOR_REQUEST_REASON@@W4_LINP_SOURCE@@@Z
 */

__int64 __fastcall EditionKeepMachineUp(__int64 a1, int a2, __int64 a3, char a4)
{
  _DWORD *v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 UserSessionState; // rdi
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-18h]

  if ( !*(_DWORD *)(W32GetUserSessionState(a1) + 20248) || (a4 & 8) == 0 )
  {
    v6 = *(_DWORD **)(W32GetUserSessionState(v6) + 21056);
    if ( (*v6 & 0x4000) == 0 || (a4 & 2) != 0 )
    {
      v7 = MapInputToMonitorOnReason(a2);
      KeepMachineUp(v7);
    }
  }
  UserSessionState = W32GetUserSessionState(v6);
  if ( *(_DWORD *)(UserSessionState + 2736)
    && ((**(_DWORD **)(W32GetUserSessionState(v8) + 21056) & 0x4000) == 0 || (a4 & 2) != 0) )
  {
    *(_DWORD *)(UserSessionState + 2736) = 0;
    v12 = 0LL;
    LODWORD(v12) = 8;
    v11 = 0LL;
    QueuePowerRequest((__int64)&v11, 0LL);
  }
  return 1LL;
}
