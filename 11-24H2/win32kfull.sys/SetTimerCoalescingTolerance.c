/*
 * XREFs of SetTimerCoalescingTolerance
 * Callers:
 *     ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?StartScreenSaver@@YAXH@Z
 *     InitTimerCoalescing
 *     xxxSwitchDesktop
 * Callees:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 *     IsCurrentSessionServiceSession
 */

__int64 __fastcall SetTimerCoalescingTolerance(int a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rcx

  v1 = a1;
  v2 = IsCurrentSessionServiceSession();
  result = W32GetUserSessionState(v3);
  v5 = (unsigned int)-v2;
  *(_DWORD *)(result + 50292) = v1;
  v6 = *(unsigned int *)(result + 45056 + 4 * (v1 + (-(__int64)(v2 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 1305));
  *(_DWORD *)(result + 50252) = v6;
  if ( !v2 )
  {
    if ( !(_DWORD)v1 )
    {
      *(_DWORD *)(result + 50216) = 0;
      v7 = 1LL;
      return (__int64)ConfigureRITDelayableTimers(v7, v5);
    }
    v8 = 2;
    v9 = v1 - 2;
    if ( !v9 )
    {
      *(_DWORD *)(result + 50216) |= 1u;
      if ( (*(_DWORD *)(result + 50216) & 2) == 0
        && *(int *)(W32GetUserSessionState(v6) + 50328) > 0
        && (*(_DWORD *)(W32GetUserSessionState(v10) + 53612)
         || (**(_DWORD **)(W32GetUserSessionState(v11) + 21056) & 0x200) != 0) )
      {
        v8 = 1;
      }
      goto LABEL_11;
    }
    if ( v9 == 1 )
    {
      *(_DWORD *)(result + 50216) |= 2u;
      result = *(unsigned int *)(result + 50216);
      if ( (result & 1) != 0 )
      {
LABEL_11:
        v7 = v8;
        return (__int64)ConfigureRITDelayableTimers(v7, v5);
      }
    }
  }
  return result;
}
