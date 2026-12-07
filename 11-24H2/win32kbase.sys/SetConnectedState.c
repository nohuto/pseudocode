/*
 * XREFs of SetConnectedState
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ??4?$SGRDPgbConnectCompleted@H@@QEAAAEAHAEBH@Z
 *     PowerConnectionEvent
 */

void __fastcall SetConnectedState(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v2 = a2;
  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 56332) = a1;
  W32GetUserSessionState(v4, v3);
  if ( v2 != *(_DWORD *)(W32GetUserSessionState(v6, v5) + 56336) )
  {
    SGRDPgbConnectCompleted<int>::operator=(v7, &v12);
    UserSessionState = W32GetUserSessionState(v9, v8);
    PowerConnectionEvent(*(unsigned int *)(UserSessionState + 56332), v11);
  }
}
