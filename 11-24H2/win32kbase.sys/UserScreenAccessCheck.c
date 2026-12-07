/*
 * XREFs of UserScreenAccessCheck
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetIsCurrentProcessWinstaLocked
 *     UserUnsafeIsProcessDwm
 */

__int64 __fastcall UserScreenAccessCheck(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  _QWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v12; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx

  v2 = 0;
  v3 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328) )
  {
    v3 = ***(_QWORD ***)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20328) + 8LL);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    v9 = *CurrentThreadWin32Thread;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v3
    || (v10 = *(_QWORD *)(v9 + 496)) != 0 && (v12 = *(_QWORD **)(v10 + 8), v7 = (_QWORD *)*v12, *(_QWORD *)*v12 == v3)
    || (_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 536), 0, 0) & 8) != 0
    || (unsigned int)UserUnsafeIsProcessDwm(**(_QWORD **)(v9 + 464), v9, v8) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    if ( CurrentProcessWin32Process )
    {
      v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v14;
    }
    v17 = *(_DWORD *)(CurrentProcessWin32Process + 12) & 0x40010;
    if ( (_DWORD)v17 == 262160 && !(unsigned int)ApiSetIsCurrentProcessWinstaLocked(v17, v14, v15, v16) )
    {
      return 1;
    }
  }
  return v2;
}
