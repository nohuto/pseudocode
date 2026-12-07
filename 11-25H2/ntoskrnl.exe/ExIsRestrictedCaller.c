/*
 * XREFs of ExIsRestrictedCaller
 * Callers:
 *     ExpGetProcessInformation
 *     ExpProfileCreate
 *     ExpQuerySystemInformation
 *     ExProcessCounterSetCallback
 *     NtQueryInformationProcess
 *     PspQueryWorkingSetWatch
 * Callees:
 *     Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExIsRestrictedCaller(KPROCESSOR_MODE a1, _DWORD *a2)
{
  unsigned int v2; // edi
  BOOLEAN v5; // bl
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-28h] BYREF
  NTSTATUS AccessStatus; // [rsp+80h] [rbp+8h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+88h] [rbp+10h] BYREF

  v2 = 0;
  AccessStatus = 0;
  GrantedAccess = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a2 && (unsigned int)Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline() )
  {
    *a2 = SeSinglePrivilegeCheck(SeDebugPrivilege, a1) == 0;
  }
  SeCaptureSubjectContext(&SubjectContext);
  v5 = SeAccessCheck(
         SeMediumDaclSd,
         &SubjectContext,
         0,
         0x20000u,
         0,
         0LL,
         (PGENERIC_MAPPING)&ExpRestrictedGenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  if ( !v5 )
  {
    return 1LL;
  }
  LOBYTE(v2) = AccessStatus < 0;
  return v2;
}
