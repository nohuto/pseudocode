/*
 * XREFs of SeAdjustAntiTamperCreatorAccess
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     RtlCreateSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 *     SeCaptureSubjectContext
 *     SeLockSubjectContext
 *     SepGetMandatoryAccessControlList
 *     SepMandatoryAccessCheck
 *     SepReleaseMandatoryAccessControlList
 *     SeReleaseSubjectContext
 *     SeUnlockSubjectContext
 */

__int64 __fastcall SeAdjustAntiTamperCreatorAccess(struct _KTHREAD *a1, char a2, int *a3)
{
  __int64 result; // rax
  int v6; // ebx
  NTSTATUS v7; // eax
  int v8; // ebx
  __int128 v9; // [rsp+30h] [rbp-19h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+40h] [rbp-9h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v12; // [rsp+80h] [rbp+37h]
  int v13; // [rsp+B8h] [rbp+6Fh] BYREF
  PACL Sacl; // [rsp+C8h] [rbp+7Fh] BYREF

  result = 0LL;
  v12 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  if ( a2 )
  {
    v6 = *a3;
    v13 = 0;
    Sacl = 0LL;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    v9 = 0LL;
    SeCaptureSubjectContext(&SubjectContext);
    LODWORD(a1) = SepGetMandatoryAccessControlList((__int64)&SubjectContext, a1, &Sacl, (struct _KTHREAD **)&v9);
    if ( (int)a1 >= 0 )
    {
      a1 = (struct _KTHREAD *)Sacl;
      if ( Sacl )
      {
        v7 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        if ( v7 >= 0 )
        {
          RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, (PACL)a1, 0);
          SeLockSubjectContext(&SubjectContext);
          LODWORD(a1) = SepMandatoryAccessCheck((__int64)SecurityDescriptor, &SubjectContext, 0LL, 0, v6, &v13);
          SepReleaseMandatoryAccessControlList(&v9);
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
          if ( (v6 & 0x2000000) != 0 )
          {
            v8 = ~v13;
          }
          else
          {
            v8 = ~v13 & v6;
          }
          *a3 = v8;
          return (unsigned int)a1;
        }
        LODWORD(a1) = v7;
      }
    }
    SepReleaseMandatoryAccessControlList(&v9);
    SeReleaseSubjectContext(&SubjectContext);
    return (unsigned int)a1;
  }
  return result;
}
