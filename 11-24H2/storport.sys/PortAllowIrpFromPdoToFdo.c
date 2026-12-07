/*
 * XREFs of PortAllowIrpFromPdoToFdo
 * Callers:
 *     RaUnitStorageBreakReservationIoctl
 * Callees:
 *     <none>
 */

__int64 __fastcall PortAllowIrpFromPdoToFdo(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  GENERIC_MAPPING *GenericMapping; // rax
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-20h] BYREF
  NTSTATUS AccessStatus; // [rsp+90h] [rbp+20h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+98h] [rbp+28h] BYREF

  v3 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  GrantedAccess = 0;
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  AccessStatus = STATUS_ACCESS_DENIED;
  GenericMapping = IoGetFileObjectGenericMapping();
  LOBYTE(a2) = SeAccessCheck(
                 *(PSECURITY_DESCRIPTOR *)(a1 + 272),
                 &SubjectContext,
                 1u,
                 2u,
                 0,
                 0LL,
                 GenericMapping,
                 *(_BYTE *)(a2 + 64),
                 &GrantedAccess,
                 &AccessStatus);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( !(_BYTE)a2 )
  {
    return (unsigned int)AccessStatus;
  }
  return v3;
}
