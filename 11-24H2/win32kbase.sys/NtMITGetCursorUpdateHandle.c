/*
 * XREFs of NtMITGetCursorUpdateHandle
 * Callers:
 *     <none>
 * Callees:
 *     EnterSharedCrit
 *     GetCursorUpdateHandle
 *     IsInputProcessingActivated
 *     IsInputThread
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITGetCursorUpdateHandle(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 CursorUpdateHandle; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

  EnterSharedCrit(0LL, 1LL, a3);
  if ( !IsInputThread(v4, v3, v5) || IsInputProcessingActivated(v7, v6, v8) )
  {
    CursorUpdateHandle = -1LL;
    UserSetLastError(5);
  }
  else
  {
    CursorUpdateHandle = GetCursorUpdateHandle(v14, v13, v15);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return CursorUpdateHandle;
}
