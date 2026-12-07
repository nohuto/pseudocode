/*
 * XREFs of SetConnectCompletedState
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ??4?$SGRDPgbConnectCompleted@H@@QEAAAEAHAEBH@Z
 *     _guard_dispatch_icall
 *     IsCurrentSessionInServerSilo
 *     PowerConnectionEvent
 *     ReferenceDwmApiPort
 */

__int64 (*__fastcall SetConnectCompletedState(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = a1;
  SGRDPgbConnectCompleted<int>::operator=(a1, &v15);
  result = (__int64 (*)(void))IsCurrentSessionInServerSilo();
  if ( !(_DWORD)result )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    PowerConnectionEvent(*(unsigned int *)(UserSessionState + 56332), v5);
    result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48) + 4184LL);
    if ( result )
    {
      result = (__int64 (*)(void))result();
      if ( (int)result >= 0 )
      {
        v10 = ReferenceDwmApiPort();
        result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14) + 48) + 4192LL);
        if ( result )
        {
          return (__int64 (*)(void))((__int64 (__fastcall *)(__int64))result)(v10);
        }
      }
    }
  }
  return result;
}
