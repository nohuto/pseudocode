/*
 * XREFs of SeAuditingFileOrGlobalEvents
 * Callers:
 *     <none>
 * Callees:
 *     RtlInitUnicodeString
 *     SepAdtAuditThisEventWithContext
 *     SepRmGlobalSaclFind
 */

BOOLEAN __stdcall SeAuditingFileOrGlobalEvents(
        BOOLEAN AccessGranted,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext)
{
  BOOLEAN v5; // bl
  __int16 v7; // ax
  __int64 v8; // rax
  char *v9; // rax
  PCWCH v11[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v12; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v12 = 0LL;
  *(_OWORD *)v11 = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)v11, L"File");
  if ( (unsigned int)SepRmGlobalSaclFind(&v12, 0LL, v11, 1) != -1073741772 )
  {
    goto LABEL_9;
  }
  v7 = *((_WORD *)SecurityDescriptor + 1);
  if ( (v7 & 0x10) == 0 )
  {
    return 0;
  }
  if ( v7 < 0 )
  {
    v8 = *((unsigned int *)SecurityDescriptor + 3);
    if ( (_DWORD)v8 )
    {
      v9 = (char *)SecurityDescriptor + v8;
      goto LABEL_7;
    }
    return 0;
  }
  v9 = (char *)*((_QWORD *)SecurityDescriptor + 3);
LABEL_7:
  if ( !v9 )
  {
    return 0;
  }
LABEL_9:
  if ( SepAdtAuditThisEventWithContext(0x75u, AccessGranted, AccessGranted == 0, SubjectSecurityContext)
    || SepAdtAuditThisEventWithContext(0x82u, AccessGranted, AccessGranted == 0, SubjectSecurityContext)
    || SepAdtAuditThisEventWithContext(3u, AccessGranted, AccessGranted == 0, SubjectSecurityContext) )
  {
    return 1;
  }
  return v5;
}
