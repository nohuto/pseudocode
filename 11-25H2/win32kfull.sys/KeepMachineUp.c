/*
 * XREFs of ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callers:
 *     EditionKeepMachineUp
 * Callees:
 *     SetTimerCoalescingTolerance
 */

void __fastcall KeepMachineUp(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rbx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_DWORD *)(UserSessionState + 2752) || *(_WORD *)(W32GetUserSessionState(v4, v3) + 56328) )
  {
    if ( *(_DWORD *)(UserSessionState + 2760) && !*(_WORD *)(W32GetUserSessionState(v4, v3) + 56328) )
    {
      PoSetUserPresent((unsigned int)v2);
      *(_DWORD *)(UserSessionState + 2760) = 0;
    }
    if ( *(_DWORD *)(UserSessionState + 2748) && *(_DWORD *)(UserSessionState + 2888) != 2
      || *(_DWORD *)(UserSessionState + 2756)
      || *(_DWORD *)(W32GetUserGdiSessionState(v4, v3) + 36) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v4, v3) + 50216) )
      {
        SetTimerCoalescingTolerance(0);
      }
    }
    else
    {
      v6[0] = 0LL;
      v6[1] = 0LL;
      v6[2] = 4LL;
      v6[3] = v2;
      QueuePowerRequest((__int64)v6, 0LL);
    }
    if ( *(_DWORD *)(UserSessionState + 2756) )
    {
      if ( !**(_BYTE **)(UserSessionState + 2712) )
      {
        SetPendingInput((unsigned int)v2);
      }
    }
  }
  else
  {
    PoSetUserPresent((unsigned int)v2);
  }
}
