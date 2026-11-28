/*
 * XREFs of RssHashAccessCheck @ 0x14025F244
 * Callers:
 *     RssHashGetProcessorAffinity @ 0x14025F370 (RssHashGetProcessorAffinity.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall RssHashAccessCheck(__int64 a1)
{
  struct _KPROCESS *CurrentProcess; // rax
  BOOLEAN v2; // bl
  __int64 result; // rax
  NTSTATUS AccessStatus; // [rsp+50h] [rbp+17h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp+1Bh] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp+1Fh] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+78h] [rbp+3Fh] BYREF

  GenericMapping = 0LL;
  GrantedAccess = 0;
  GenericMapping.GenericAll = 983103;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  AccessStatus = 0;
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1);
  SeCaptureSubjectContextEx(KeGetCurrentThread(), CurrentProcess, &SubjectContext);
  v2 = SeAccessCheck(
         &RssHashSecurityDescriptor,
         &SubjectContext,
         0,
         0xF003Fu,
         0,
         0LL,
         &GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  result = (unsigned int)AccessStatus;
  if ( v2 )
    return 0LL;
  return result;
}
