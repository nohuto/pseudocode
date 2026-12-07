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
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  v8 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20328);
  if ( *(_QWORD *)(v6 + 496) != v8 )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20080) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
    v13 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v12 = -*(_QWORD *)CurrentProcessWin32Process;
      v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v13 = v11 & CurrentProcessWin32Process;
    }
    if ( v13 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 20080) + 464LL) )
    {
      return 0LL;
    }
  }
  LOBYTE(v5) = RtlAreAnyAccessesGranted(*(_DWORD *)(v6 + 944), 0x18u) == 0;
  return v5;
}
