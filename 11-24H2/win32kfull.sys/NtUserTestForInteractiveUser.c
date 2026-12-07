/*
 * XREFs of NtUserTestForInteractiveUser
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 */

NTSTATUS NtUserTestForInteractiveUser(PLUID AuthenticationId)
{
  NTSTATUS v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 Destination; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h]

  EnterLeaveCritShared::EnterLeaveCritShared(&Destination, 1LL);
  v2 = 0;
  LODWORD(Destination) = 0x20000;
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 8566);
  Destination = 0LL;
  RtlCopyFromUser(&Destination, AuthenticationId, 8uLL);
  LODWORD(AuthenticationId) = Destination;
  v9 = Destination;
  v4 = *(_QWORD *)(W32GetUserSessionState(v3) + 51032);
  if ( __PAIR64__(HIDWORD(Destination), (unsigned int)AuthenticationId) != *(_QWORD *)(v4 + 184) )
  {
    v2 = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v2;
}
