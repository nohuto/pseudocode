/*
 * XREFs of EtwpCheckLoggerControlAccess
 * Callers:
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpCheckSystemTraceAccess
 *     EtwpFlushTrace
 *     EtwpGetPmcSessions
 *     EtwpGetSoftRestartInformation
 *     EtwpQueryTrace
 *     EtwpRealtimeConnect
 *     EtwpRegisterUMProvider
 *     EtwpSetSoftRestartInformation
 *     EtwpStopTrace
 *     EtwpTransitionToRealtime
 *     EtwpUpdateEnableMask
 *     EtwpUpdateTrace
 *     EtwQueryPerformanceTraceInformation
 *     EtwSetPerformanceTraceInformation
 *     EtwTraceRaw
 * Callees:
 *     EtwpReferenceLoggerSecurityDescriptor
 *     ObDereferenceSecurityDescriptor
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall EtwpCheckLoggerControlAccess(ACCESS_MASK DesiredAccess, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-28h] BYREF
  NTSTATUS AccessStatus; // [rsp+88h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+90h] [rbp+18h] BYREF

  v4 = EtwpReferenceLoggerSecurityDescriptor(a2);
  AccessStatus = 0;
  GrantedAccess = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v5 = v4;
  SeCaptureSubjectContext(&SubjectContext);
  SeAccessCheck(
    (PSECURITY_DESCRIPTOR)v5,
    &SubjectContext,
    0,
    DesiredAccess,
    0,
    0LL,
    (PGENERIC_MAPPING)&EtwpGenericMapping,
    1,
    &GrantedAccess,
    &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  _m_prefetchw((const void *)(a2 + 784));
  v6 = *(_QWORD *)(a2 + 784);
  while ( (v5 ^ (unsigned __int64)v6) < 0xF )
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 784), v6 + 1, v6);
    if ( v7 == v6 )
    {
      return (unsigned int)AccessStatus;
    }
  }
  ObDereferenceSecurityDescriptor(v5, 1u);
  return (unsigned int)AccessStatus;
}
