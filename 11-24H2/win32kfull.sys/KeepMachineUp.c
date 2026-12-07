/*
 * XREFs of ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callers:
 *     EditionKeepMachineUp
 * Callees:
 *     SetTimerCoalescingTolerance
 */

void __fastcall KeepMachineUp(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rbx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (int)a1;
  UserSessionState = W32GetUserSessionState(a1);
  if ( !*(_DWORD *)(UserSessionState + 2752) || *(_WORD *)(W32GetUserSessionState(v3) + 56328) )
  {
    if ( *(_DWORD *)(UserSessionState + 2760) && !*(_WORD *)(W32GetUserSessionState(v3) + 56328) )
    {
      PoSetUserPresent((unsigned int)v1);
      *(_DWORD *)(UserSessionState + 2760) = 0;
    }
    if ( *(_DWORD *)(UserSessionState + 2748) && *(_DWORD *)(UserSessionState + 2888) != 2
      || *(_DWORD *)(UserSessionState + 2756)
      || *(_DWORD *)(W32GetUserGdiSessionState(v3, v2) + 36) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v3) + 50216) )
      {
        SetTimerCoalescingTolerance(0);
      }
    }
    else
    {
      v5[0] = 0LL;
      v5[1] = 0LL;
      v5[2] = 4LL;
      v5[3] = v1;
      QueuePowerRequest((__int64)v5, 0LL);
    }
    if ( *(_DWORD *)(UserSessionState + 2756) )
    {
      if ( !**(_BYTE **)(UserSessionState + 2712) )
      {
        SetPendingInput((unsigned int)v1);
      }
    }
  }
  else
  {
    PoSetUserPresent((unsigned int)v1);
  }
}
