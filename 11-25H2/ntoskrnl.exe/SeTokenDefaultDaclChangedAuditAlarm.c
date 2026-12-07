/*
 * XREFs of SeTokenDefaultDaclChangedAuditAlarm
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     ExFreePoolWithTag
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSubjectContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAuditFailed
 *     SepIsAclEqual
 *     SepQueryTypeString
 *     SeReleaseSubjectContext
 */

void __fastcall SeTokenDefaultDaclChangedAuditAlarm(__int64 a1, __int64 a2, unsigned __int64 a3, _WORD *a4, _WORD *a5)
{
  PVOID v5; // rdi
  unsigned __int16 *v6; // r14
  void *v7; // rsi
  _QWORD **PrimaryToken; // r13
  _WORD *v11; // r15
  signed int v12; // ebx
  int v13; // eax
  int v14; // eax
  void *v15; // [rsp+58h] [rbp-61h] BYREF
  PVOID P; // [rsp+60h] [rbp-59h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+68h] [rbp-51h] BYREF
  _OWORD v18[2]; // [rsp+88h] [rbp-31h] BYREF
  _WORD *v19; // [rsp+A8h] [rbp-11h]
  _OWORD v20[2]; // [rsp+B0h] [rbp-9h] BYREF
  _WORD *v21; // [rsp+D0h] [rbp+17h]
  PVOID v22; // [rsp+118h] [rbp+5Fh] BYREF
  unsigned __int64 v23; // [rsp+128h] [rbp+6Fh]

  v23 = a3;
  v22 = 0LL;
  P = 0LL;
  v19 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v5 = 0LL;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 0LL;
  memset(v18, 0, sizeof(v18));
  v15 = 0LL;
  memset(v20, 0, sizeof(v20));
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = (_QWORD **)SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = (_QWORD **)SubjectContext.ClientToken;
  }
  if ( PrimaryToken )
  {
    if ( !SepAdtAuditThisEventWithContext(0x8Eu, 1, 0, &SubjectContext) || (v11 = a5, SepIsAclEqual(a4, a5)) )
    {
LABEL_5:
      SeReleaseSubjectContext(&SubjectContext);
      return;
    }
    if ( a2 )
    {
      v14 = SepQueryTypeString(a2, &v22);
      v5 = v22;
      v12 = v14;
      if ( v14 < 0 )
      {
        goto LABEL_17;
      }
      if ( v22 )
      {
        v6 = (unsigned __int16 *)v22;
      }
    }
    LOBYTE(v18[0]) = 1;
    if ( SWORD1(v18[0]) < 0 )
    {
      goto LABEL_30;
    }
    v19 = 0LL;
    if ( a4 )
    {
      v19 = a4;
    }
    WORD1(v18[0]) = WORD1(v18[0]) & 0xFFF3 | 4;
    v12 = SeCaptureSecurityDescriptor((__int64)v18, 0, 1, 1, &P);
    if ( v12 < 0 )
    {
      goto LABEL_17;
    }
    LOBYTE(v20[0]) = 1;
    if ( SWORD1(v20[0]) < 0 )
    {
LABEL_30:
      v12 = -1073741703;
    }
    else
    {
      v21 = 0LL;
      if ( v11 )
      {
        v21 = v11;
      }
      WORD1(v20[0]) = WORD1(v20[0]) & 0xFFF3 | 4;
      v13 = SeCaptureSecurityDescriptor((__int64)v20, 0, 1, 1, &v15);
      v7 = v15;
      v12 = v13;
      if ( v13 >= 0 )
      {
        SepAdtSecurityDescriptorChangedAuditAlarm(
          (__int64 *)&SubjectContext,
          (unsigned __int16 *)&SeSubsystemName,
          v6,
          0LL,
          v23,
          *PrimaryToken[19],
          (__int64)P,
          4u,
          (__int64)v15);
      }
    }
LABEL_17:
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    if ( v12 < 0 )
    {
      SepAuditFailed(v12);
    }
    goto LABEL_5;
  }
  SepAuditFailed(-1073741700);
}
