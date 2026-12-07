/*
 * XREFs of EditionIsGetAsyncKeyStateBlocked
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionIsGetAsyncKeyStateBlocked(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v4 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = *(_QWORD *)(W32GetUserSessionState(v3) + 20328);
  if ( *(_QWORD *)(v5 + 496) != v6 )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v6) + 20080) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    v10 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v9 = -*(_QWORD *)CurrentProcessWin32Process;
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v10 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 20080) + 464LL) )
    {
      return 0LL;
    }
  }
  LOBYTE(v4) = RtlAreAnyAccessesGranted(*(_DWORD *)(v5 + 944), 0x18u) == 0;
  return v4;
}
