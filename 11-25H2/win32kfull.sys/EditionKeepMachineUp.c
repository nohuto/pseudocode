/*
 * XREFs of EditionKeepMachineUp
 * Callers:
 *     <none>
 * Callees:
 *     ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?MapInputToMonitorOnReason@@YA?AW4POWER_MONITOR_REQUEST_REASON@@W4_LINP_SOURCE@@@Z
 */

__int64 __fastcall EditionKeepMachineUp(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v5; // edi
  __int64 v6; // rdx
  _DWORD *v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rdi
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int128 v15; // [rsp+30h] [rbp-18h]

  v5 = a2;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 20248) || (a4 & 8) == 0 )
  {
    v7 = *(_DWORD **)(W32GetUserSessionState(v7, v6) + 21056);
    if ( (*v7 & 0x4000) == 0 || (a4 & 2) != 0 )
    {
      v8 = MapInputToMonitorOnReason(v5);
      KeepMachineUp(v8, v9);
    }
  }
  UserSessionState = W32GetUserSessionState(v7, v6);
  if ( *(_DWORD *)(UserSessionState + 2736)
    && ((**(_DWORD **)(W32GetUserSessionState(v11, v10) + 21056) & 0x4000) == 0 || (a4 & 2) != 0) )
  {
    *(_DWORD *)(UserSessionState + 2736) = 0;
    v15 = 0LL;
    LODWORD(v15) = 8;
    v14 = 0LL;
    QueuePowerRequest((__int64)&v14, 0LL);
  }
  return 1LL;
}
