/*
 * XREFs of ?xxxGetCursorPos@@YAHPEAUtagPOINT@@K@Z
 * Callers:
 *     NtUserGetCursorPos
 * Callees:
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall xxxGetCursorPos(struct tagPOINT *a1, __int64 a2)
{
  int v2; // esi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  HANDLE v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // esi
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 SavedCursorPosition; // rax
  __int64 v15; // rcx
  struct tagPOINT v16; // rbx
  __int64 v17; // rax
  struct tagPOINT *v18; // rdx
  int v20; // ecx

  v2 = a2;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
  v8 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = -*(_QWORD *)CurrentProcessWin32Process;
    v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v9 = *(HANDLE *)(W32GetUserSessionState(v7) + 51056);
  if ( PsGetCurrentProcessId() == v9 )
  {
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(v8 + 12) & 0x40000) != 0 )
  {
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(v8 + 680), 2u) )
    {
LABEL_8:
      v11 = 1;
      goto LABEL_9;
    }
    v20 = 5;
  }
  else
  {
    v20 = 1459;
  }
  UserSetLastError(v20);
  v11 = 0;
LABEL_9:
  if ( !v11 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(v5 + 496) && *(_QWORD *)(v5 + 496) != *(_QWORD *)(W32GetUserSessionState(v10) + 20328) )
  {
    UserSetLastError(5);
    return 0LL;
  }
  v12 = v2 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      goto LABEL_14;
    }
    return 0LL;
  }
  if ( (unsigned __int8)IsSpatialDelegationEnabledForThread(v5) )
  {
    SavedCursorPosition = GetSavedCursorPosition();
    goto LABEL_15;
  }
LABEL_14:
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  SavedCursorPosition = LogicalCursorPosFromDpiAwarenessContext(CurrentThreadDpiAwarenessContext);
LABEL_15:
  v16 = (struct tagPOINT)SavedCursorPosition;
  v17 = -PsGetCurrentProcessWow64Process(v15);
  v18 = a1;
  if ( ((v17 != 0 ? 0 : 3) & (unsigned int)a1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v18 = (struct tagPOINT *)MmUserProbeAddress;
  }
  LOBYTE(v18->x) = v18->x;
  HIBYTE(v18->y) = HIBYTE(v18->y);
  *a1 = v16;
  return 1LL;
}
