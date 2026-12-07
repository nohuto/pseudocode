/*
 * XREFs of ReferenceDwmApiPort
 * Callers:
 *     SetConnectCompletedState
 *     UserNotifyDisplayChange
 *     xxxResetDisplayDevice
 *     xxxUserSetDisplayConfig
 * Callees:
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall ReferenceDwmApiPort(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 UserSessionState; // rax
  __int64 v5; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  v2 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(a1) + 24);
  if ( (v2 & 0xC) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v2, v1);
    v5 = *(_QWORD *)(UserSessionState + 58056);
    if ( v5 )
    {
      ObfReferenceObject(*(PVOID *)(UserSessionState + 58056));
    }
  }
  else
  {
    EnterSharedCrit(0LL, 1LL, v3);
    v9 = W32GetUserSessionState(v8, v7);
    v5 = *(_QWORD *)(v9 + 58056);
    if ( v5 )
    {
      ObfReferenceObject(*(PVOID *)(v9 + 58056));
    }
    UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  }
  return v5;
}
