/*
 * XREFs of PopBootStatAccessCheck
 * Callers:
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 * Callees:
 *     ObfDereferenceObject
 *     ObpGetObjectSecurity
 *     ObReferenceObjectByHandle
 *     ObReleaseObjectSecurityEx
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PopBootStatAccessCheck(void *a1, KPROCESSOR_MODE a2, ACCESS_MASK a3)
{
  PSECURITY_DESCRIPTOR v5; // rsi
  BOOLEAN v6; // bl
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-1h]
  NTSTATUS AccessStatus; // [rsp+58h] [rbp+17h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+5Ch] [rbp+1Bh] BYREF
  PVOID Object; // [rsp+60h] [rbp+1Fh] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp+27h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp+2Fh] BYREF
  char v14; // [rsp+C0h] [rbp+7Fh] BYREF

  GrantedAccess = 0;
  SecurityDescriptor = 0LL;
  Object = 0LL;
  v14 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  AccessStatus = ObReferenceObjectByHandle(a1, 0, 0LL, 0, &Object, 0LL);
  if ( AccessStatus >= 0 )
  {
    AccessStatus = ObpGetObjectSecurity((struct _FILE_OBJECT *)Object, &SecurityDescriptor, &v14, 0);
    if ( AccessStatus >= 0 )
    {
      SeCaptureSubjectContext(&SubjectContext);
      AccessMode = a2;
      v5 = SecurityDescriptor;
      v6 = SeAccessCheck(
             SecurityDescriptor,
             &SubjectContext,
             0,
             a3,
             0,
             0LL,
             (PGENERIC_MAPPING)&IopFileMapping,
             AccessMode,
             &GrantedAccess,
             &AccessStatus);
      SeReleaseSubjectContext(&SubjectContext);
      if ( v6 )
      {
        AccessStatus = 0;
      }
      if ( v5 )
      {
        ObReleaseObjectSecurityEx((__int64)v5, v14, (__int64)Object);
      }
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  return (unsigned int)AccessStatus;
}
