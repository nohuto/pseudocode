/*
 * XREFs of CheckWinstaAttributeAccess
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     _SetCaretBlinkTime
 *     _SetDoubleClickTime
 *     CheckCursorClipAccess
 *     NtUserGetCursorInfo
 *     NtUserLockWorkStation
 *     NtUserShowSystemCursor
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall CheckWinstaAttributeAccess(__int64 DesiredAccess)
{
  ACCESS_MASK v1; // esi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  HANDLE v6; // rbx
  int v8; // ecx

  v1 = DesiredAccess;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(DesiredAccess);
  v5 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v6 = *(HANDLE *)(W32GetUserSessionState(v4, v3) + 51056);
  if ( PsGetCurrentProcessId() == v6 )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(v5 + 12) & 0x40000) != 0 )
  {
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(v5 + 680), v1) )
    {
      return 1LL;
    }
    v8 = 5;
  }
  else
  {
    v8 = 1459;
  }
  UserSetLastError(v8);
  return 0LL;
}
