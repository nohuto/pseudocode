/*
 * XREFs of ?EndShutdown@@YAXJ@Z
 * Callers:
 *     xxxSetInformationThread
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ?NotifyLogon@@YAHK@Z
 */

void __fastcall EndShutdown(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx

  v1 = a1;
  v2 = *(_QWORD *)(W32GetUserSessionState(a1) + 51024);
  *(_QWORD *)(W32GetUserSessionState(v3) + 51000) = 0LL;
  *(_DWORD *)(W32GetUserSessionState(v4) + 50968) = 0;
  *(_DWORD *)(v2 + 64) &= ~8u;
  UserSessionState = W32GetUserSessionState(v5);
  if ( v1 < 0 )
  {
    v9 = *(_QWORD *)(UserSessionState + 21056);
    *(_DWORD *)(v9 + 2236) &= ~1u;
    v10 = *(unsigned int *)(W32GetUserSessionState(v9) + 50992);
    *(_DWORD *)(v2 + 64) = v10 | *(_DWORD *)(v2 + 64) & 0xFFFFFFFD;
    v11 = W32GetUserSessionState(v10);
    NotifyLogon(*(_DWORD *)(v11 + 50996) | 0x80);
  }
  else
  {
    NotifyLogon(*(_DWORD *)(UserSessionState + 50996));
    if ( (*(_DWORD *)(W32GetUserSessionState(v7) + 50996) & 0x2040580B) != 0
      && !*(_WORD *)(W32GetUserSessionState(v8) + 56328) )
    {
      PTPTelemetry::Usage::HandlePTPTelemetry();
    }
  }
  v12 = W32GetUserSessionState(v8);
  DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD *)(v12 + 51024), v13);
}
