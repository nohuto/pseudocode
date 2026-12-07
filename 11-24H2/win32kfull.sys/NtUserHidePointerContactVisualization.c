/*
 * XREFs of NtUserHidePointerContactVisualization
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserHidePointerContactVisualization(int a1)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h]

  EnterCrit(0LL, 0LL);
  if ( (unsigned int)(a1 - 2) > 0xFFFD )
  {
    v6 = 0;
    UserSetLastError(87);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v2);
    LODWORD(v8) = 1;
    v6 = CTouchProcessor::SetPointerVisualization(
           *(_QWORD *)(UserSessionState + 3256),
           (unsigned __int16)a1,
           0LL,
           0LL,
           v8);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
