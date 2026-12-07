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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 Destination; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h]

  EnterLeaveCritShared::EnterLeaveCritShared(&Destination, 1LL);
  v2 = 0;
  LODWORD(Destination) = 0x20000;
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 8583);
  Destination = 0LL;
  RtlCopyFromUser(&Destination, AuthenticationId, 8uLL);
  LODWORD(AuthenticationId) = Destination;
  v10 = Destination;
  v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 51032);
  if ( __PAIR64__(HIDWORD(Destination), (unsigned int)AuthenticationId) != *(_QWORD *)(v5 + 184) )
  {
    v2 = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v2;
}
