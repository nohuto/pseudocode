/*
 * XREFs of IsPrivileged
 * Callers:
 *     HasPrivilege
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_Dsds
 */

bool __fastcall IsPrivileged(PEPROCESS Process, PETHREAD Thread, PPRIVILEGE_SET RequiredPrivileges)
{
  char v5; // si
  BOOLEAN v6; // r15
  char v7; // bp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+28h] [rbp-70h]
  __int64 v17; // [rsp+30h] [rbp-68h]
  __int64 v18; // [rsp+38h] [rbp-60h]
  _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+60h] [rbp-38h] BYREF

  memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
  SeCaptureSubjectContextEx(Thread, Process, &SubjectSecurityContext);
  v5 = 1;
  LOBYTE(v15) = 1;
  v6 = SePrivilegeCheck(RequiredPrivileges, &SubjectSecurityContext, 1);
  LOBYTE(v13) = v6 != 0;
  SePrivilegeObjectAuditAlarm(0LL, (__int64)&SubjectSecurityContext, 0LL, (__int64)RequiredPrivileges, v13, v15);
  SeReleaseSubjectContext(&SubjectSecurityContext);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    PsGetProcessId(Process);
    UserSessionState = W32GetUserSessionState(v10, v9, v11);
    WPP_RECORDER_AND_TRACE_SF_Dsds(
      WPP_GLOBAL_Control->Logger,
      v5,
      v7,
      *(void **)(UserSessionState + 56728),
      v14,
      v16,
      v17,
      v18);
  }
  return v6 != 0;
}
