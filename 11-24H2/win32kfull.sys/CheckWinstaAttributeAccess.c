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
  __int64 v3; // rcx
  __int64 v4; // rdi
  HANDLE v5; // rbx
  int v7; // ecx

  v1 = DesiredAccess;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(DesiredAccess);
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v5 = *(HANDLE *)(W32GetUserSessionState(v3) + 51056);
  if ( PsGetCurrentProcessId() == v5 )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(v4 + 12) & 0x40000) != 0 )
  {
    if ( RtlAreAllAccessesGranted(*(_DWORD *)(v4 + 680), v1) )
    {
      return 1LL;
    }
    v7 = 5;
  }
  else
  {
    v7 = 1459;
  }
  UserSetLastError(v7);
  return 0LL;
}
