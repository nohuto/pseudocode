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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  HANDLE v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // esi
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 SavedCursorPosition; // rax
  __int64 v17; // rcx
  struct tagPOINT v18; // rbx
  __int64 v19; // rax
  struct tagPOINT *v20; // rdx
  int v22; // ecx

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
  v9 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v8 = -*(_QWORD *)CurrentProcessWin32Process;
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v9 = v7 & CurrentProcessWin32Process;
  }
  v10 = *(HANDLE *)(W32GetUserSessionState(v8, v7) + 51056);
  if ( PsGetCurrentProcessId() == v10 )
  {
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(v9 + 12) & 0x40000) != 0 )
  {
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(v9 + 680), 2u) )
    {
LABEL_8:
      v13 = 1;
      goto LABEL_9;
    }
    v22 = 5;
  }
  else
  {
    v22 = 1459;
  }
  UserSetLastError(v22);
  v13 = 0;
LABEL_9:
  if ( !v13 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(v5 + 496) )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20328);
    if ( *(_QWORD *)(v5 + 496) != v12 )
    {
      UserSetLastError(5);
      return 0LL;
    }
  }
  v14 = v2 - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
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
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v12, v11);
  SavedCursorPosition = LogicalCursorPosFromDpiAwarenessContext(CurrentThreadDpiAwarenessContext);
LABEL_15:
  v18 = (struct tagPOINT)SavedCursorPosition;
  v19 = -PsGetCurrentProcessWow64Process(v17);
  v20 = a1;
  if ( ((v19 != 0 ? 0 : 3) & (unsigned int)a1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v20 = (struct tagPOINT *)MmUserProbeAddress;
  }
  LOBYTE(v20->x) = v20->x;
  HIBYTE(v20->y) = HIBYTE(v20->y);
  *a1 = v18;
  return 1LL;
}
