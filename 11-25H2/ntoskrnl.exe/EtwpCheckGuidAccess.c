/*
 * XREFs of EtwpCheckGuidAccess
 * Callers:
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpCheckNotificationAccess
 *     EtwpCheckSystemTraceAccess
 *     EtwpIsRegEntryAllowed
 *     EtwpLogFileNameRundown
 *     EtwpNotifyGuid
 *     EtwpStartLogger
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     EtwpAccessCheck
 *     EtwpGetSecurityDescriptorByGuid
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwpCheckGuidAccess(unsigned int *a1, ACCESS_MASK a2, struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  struct _SECURITY_SUBJECT_CONTEXT *v5; // r8
  PVOID v6; // rbx
  unsigned int v7; // edi
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  P = 0LL;
  EtwpGetSecurityDescriptorByGuid(a1, &P);
  v5 = a3;
  v6 = P;
  v7 = EtwpAccessCheck(P, a2, v5);
  if ( v6 && v6 != (PVOID)WmipDefaultAccessSd && v6 != EtwpDefaultTraceSecurityDescriptor )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v7;
}
