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

__int64 (*const near *const *__fastcall SetTimerCoalescingTolerance(
        int a1))(struct tagWND *, unsigned int, unsigned __int64, __int64)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 (*const near *const *result)(struct tagWND *, unsigned int, unsigned __int64, __int64); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx

  v1 = a1;
  v2 = IsCurrentSessionServiceSession();
  result = (__int64 (*const near *const *)(struct tagWND *, unsigned int, unsigned __int64, __int64))W32GetUserSessionState(v4, v3);
  v6 = (unsigned int)-v2;
  *((_DWORD *)result + 12573) = v1;
  v7 = *((unsigned int *)result + v1 + (-(__int64)(v2 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 12569);
  *((_DWORD *)result + 12563) = v7;
  if ( !v2 )
  {
    if ( !(_DWORD)v1 )
    {
      *((_DWORD *)result + 12554) = 0;
      v8 = 1LL;
      return ConfigureRITDelayableTimers(v8, v6);
    }
    v9 = 2;
    v10 = v1 - 2;
    if ( !v10 )
    {
      *((_DWORD *)result + 12554) |= 1u;
      if ( ((_DWORD)result[6277] & 2) == 0
        && *(int *)(W32GetUserSessionState(v7, v6) + 50328) > 0
        && (*(_DWORD *)(W32GetUserSessionState(v11, v6) + 53612)
         || (**(_DWORD **)(W32GetUserSessionState(v12, v6) + 21056) & 0x200) != 0) )
      {
        v9 = 1;
      }
      goto LABEL_11;
    }
    if ( v10 == 1 )
    {
      *((_DWORD *)result + 12554) |= 2u;
      result = (__int64 (*const near *const *)(struct tagWND *, unsigned int, unsigned __int64, __int64))*((unsigned int *)result + 12554);
      if ( ((unsigned __int8)result & 1) != 0 )
      {
LABEL_11:
        v8 = v9;
        return ConfigureRITDelayableTimers(v8, v6);
      }
    }
  }
  return result;
}
