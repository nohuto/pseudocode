/*
 * XREFs of SeReportSecurityEventWithSubCategory
 * Callers:
 *     CmpReportAuditVirtualizationEvent
 *     SeReportSecurityEvent
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     SeCaptureSubjectContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtLogAuditRecord
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall SeReportSecurityEventWithSubCategory(
        ULONG Flags,
        PUNICODE_STRING SourceName,
        PSID UserSid,
        PSE_ADT_PARAMETER_ARRAY AuditParameters,
        ULONG AuditSubcategoryId)
{
  USHORT Type; // cx
  unsigned __int8 CurrentIrql; // r13
  __int64 v10; // rdx
  char v11; // cl
  unsigned __int8 *v12; // rdi
  ULONG AuditId; // edx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  ULONG ParameterCount; // ebx
  int Length; // eax
  __int64 v20; // rcx
  unsigned __int8 **v21; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v22; // r9
  _QWORD SubjectContext[5]; // [rsp+20h] [rbp-E8h] BYREF
  _DWORD Src[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+50h] [rbp-B8h]
  __int16 v26; // [rsp+58h] [rbp-B0h]
  USHORT v27; // [rsp+5Ah] [rbp-AEh]
  int v28; // [rsp+5Ch] [rbp-ACh]
  _DWORD v29[6]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int8 *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  const int *v33; // [rsp+98h] [rbp-70h]
  int v34; // [rsp+A0h] [rbp-68h]
  int v35; // [rsp+A4h] [rbp-64h]
  PUNICODE_STRING v36; // [rsp+B8h] [rbp-50h]

  memset(&SubjectContext[1], 0, 32);
  if ( !Flags )
  {
    if ( SourceName )
    {
      if ( SourceName->Buffer )
      {
        if ( SourceName->Length )
        {
          if ( AuditParameters )
          {
            if ( AuditSubcategoryId - 100 <= 0x3B && AuditParameters->ParameterCount <= 0x1C )
            {
              Type = AuditParameters->Type;
              if ( (Type & 0x18) != 0 )
              {
                CurrentIrql = KeGetCurrentIrql();
                if ( CurrentIrql < 2u )
                {
                  if ( UserSid )
                  {
                    v12 = (unsigned __int8 *)UserSid;
                  }
                  else
                  {
                    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext[1]);
                    v20 = SubjectContext[3];
                    if ( SubjectContext[1] )
                    {
                      v20 = SubjectContext[1];
                    }
                    v21 = *(unsigned __int8 ***)(v20 + 152);
                    Type = AuditParameters->Type;
                    v12 = *v21;
                  }
                  v22 = (struct _SECURITY_SUBJECT_CONTEXT *)&SubjectContext[1];
                  if ( v12 == UserSid )
                  {
                    v22 = 0LL;
                  }
                  if ( !SepAdtAuditThisEventWithContext(
                          AuditSubcategoryId,
                          Type == 8,
                          Type == 16,
                          v22,
                          SubjectContext[1],
                          SubjectContext[2]) )
                  {
LABEL_30:
                    if ( v12 )
                    {
                      if ( v12 != UserSid )
                      {
                        SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)&SubjectContext[1]);
                      }
                    }
                    return 0;
                  }
                }
                else
                {
                  v10 = 2LL * (AuditSubcategoryId - 100);
                  if ( Type == 8 )
                  {
                    v11 = SeAuditingState[v10];
                  }
                  else
                  {
                    v11 = SeAuditingState[v10 + 1];
                  }
                  if ( !v11 )
                  {
                    return 0;
                  }
                  v12 = (unsigned __int8 *)SeLocalSystemSid;
                  if ( UserSid )
                  {
                    v12 = (unsigned __int8 *)UserSid;
                  }
                }
                memset_0(Src, 0, 0x418uLL);
                AuditId = AuditParameters->AuditId;
                Src[0] = AuditParameters->CategoryId;
                v27 = AuditParameters->Type;
                v14 = v12[1];
                Src[1] = AuditId;
                v26 = AuditSubcategoryId;
                v29[0] = 4;
                v30 = v12;
                v29[1] = 4 * v14 + 8;
                v33 = &SeSubsystemName;
                v31 = 1;
                v32 = 32;
                v25 = 2;
                if ( AuditSubcategoryId == 123 )
                {
                  v28 |= 6u;
                  Length = SourceName->Length;
                  v34 = 1;
                  v15 = 3LL;
                  v35 = Length + 16;
                  v36 = SourceName;
                  v25 = 3;
                }
                else
                {
                  v15 = 2LL;
                  v16 = v28 | 8;
                  v28 |= 8u;
                  if ( AuditId < 0x5FF )
                  {
                    v28 = v16 | 2;
                  }
                }
                ParameterCount = AuditParameters->ParameterCount;
                memmove(&v29[8 * v15], AuditParameters->Parameters, 32LL * ParameterCount);
                v25 += ParameterCount;
                SepAdtLogAuditRecord(Src);
                if ( CurrentIrql >= 2u )
                {
                  return 0;
                }
                goto LABEL_30;
              }
            }
          }
        }
      }
    }
  }
  return STATUS_INVALID_PARAMETER;
}
