/*
 * XREFs of VerifyAccessToExclusion
 * Callers:
 *     VerifyAccessToPortReservationUnderLock
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VerifyAccessToExclusion(__int64 a1, _KPROCESS *a2)
{
  _KPROCESS *v2; // rax
  unsigned int v3; // edi
  void *v6; // rsi
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  BOOLEAN v8; // bl
  ACCESS_MASK PreviouslyGrantedAccess[2]; // [rsp+20h] [rbp-89h]
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-79h]
  __int64 AccessMode; // [rsp+38h] [rbp-71h]
  PNTSTATUS AccessStatus; // [rsp+48h] [rbp-61h]
  _BYTE v14[4]; // [rsp+60h] [rbp-49h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-45h] BYREF
  NTSTATUS v16; // [rsp+68h] [rbp-41h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-39h] BYREF
  UNICODE_STRING v18; // [rsp+90h] [rbp-19h] BYREF
  UNICODE_STRING v19; // [rsp+A0h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp+7h] BYREF
  wchar_t pszDest[20]; // [rsp+C0h] [rbp+17h] BYREF

  v2 = *(_KPROCESS **)(a1 + 40);
  v3 = 0;
  v16 = 0;
  if ( a2 != v2 )
  {
    if ( a2 )
    {
      if ( v2 )
      {
        return (unsigned int)-1073741790;
      }
      else
      {
        v6 = (void *)NsiReferenceDefaultObjectSecurity();
        if ( v6 )
        {
          v14[0] = 0;
          GrantedAccess = 0;
          v18 = 0LL;
          v19 = 0LL;
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          DestinationString = 0LL;
          SeCaptureSubjectContextEx(0LL, a2, &SubjectContext);
          SeLockSubjectContext(&SubjectContext);
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          v8 = SeAccessCheck(v6, &SubjectContext, 1u, 3u, 0, 0LL, FileObjectGenericMapping, 1, &GrantedAccess, &v16);
          RtlInitUnicodeString(&DestinationString, L"TCP/IP");
          RtlInitUnicodeString(&v19, L"InternetPortReservation");
          PreviouslyGrantedAccess[0] = *(unsigned __int16 *)(a1 + 10);
          RtlStringCbPrintfW(
            pszDest,
            0x28uLL,
            L"Ports %u-%u",
            *(unsigned __int16 *)(a1 + 8),
            *(_QWORD *)PreviouslyGrantedAccess);
          RtlInitUnicodeString(&v18, pszDest);
          LOBYTE(AccessStatus) = v8;
          LODWORD(AccessMode) = GrantedAccess;
          LODWORD(GenericMapping) = 3;
          SeOpenObjectAuditAlarmForNonObObject(
            (__int64)&DestinationString,
            0LL,
            (__int64)&v19,
            (__int64)&v18,
            (__int64)v6,
            (__int64)&SubjectContext,
            (__int64)GenericMapping,
            AccessMode,
            0LL,
            (__int64)AccessStatus,
            (__int64)v14);
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
          ObDereferenceSecurityDescriptor((__int64)v6, 1LL);
          return (unsigned int)v16;
        }
        else
        {
          return (unsigned int)-1073741609;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v3;
}
