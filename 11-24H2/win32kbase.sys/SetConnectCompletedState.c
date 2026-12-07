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
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // [rsp+30h] [rbp+8h] BYREF

  v16 = a1;
  SGRDPgbConnectCompleted<int>::operator=(a1, &v16);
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
        v11 = ReferenceDwmApiPort(v10);
        result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48) + 4192LL);
        if ( result )
        {
          return (__int64 (*)(void))((__int64 (__fastcall *)(__int64))result)(v11);
        }
      }
    }
  }
  return result;
}
