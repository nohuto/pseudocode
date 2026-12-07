/*
 * XREFs of SeOpenObjectAuditAlarmWithTransaction
 * Callers:
 *     CmpCheckCreateAccess
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     IopParseDevice
 *     ObCheckObjectAccess
 *     ObpGrantAccess
 *     SeOpenObjectAuditAlarm
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     RtlCompareUnicodeStrings
 *     RtlCopyUnicodeString
 *     SeExamineSacl
 *     SeMaximumAuditMask
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditPrivilegeUseWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtStagingEvent
 *     SepAuditFailed
 *     SepQueryNameString
 *     SepQueryTypeString
 *     SepRmAcquireGlobalSaclReadLock
 */

void __stdcall SeOpenObjectAuditAlarmWithTransaction(
        PUNICODE_STRING ObjectTypeName,
        PVOID Object,
        PUNICODE_STRING AbsoluteObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PACCESS_STATE AccessState,
        BOOLEAN ObjectCreated,
        BOOLEAN AccessGranted,
        KPROCESSOR_MODE AccessMode,
        GUID *TransactionId,
        PBOOLEAN GenerateOnClose)
{
  signed int v10; // r13d
  SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rax
  PACCESS_TOKEN ClientToken; // rsi
  char *AuxData; // r12
  BOOLEAN v15; // bl
  char v16; // r10
  unsigned __int8 i; // al
  char v18; // al
  UNICODE_STRING *v19; // r15
  PVOID v20; // rsi
  int *v21; // rcx
  __int16 v22; // ax
  ACCESS_MASK v23; // r15d
  __int16 v24; // cx
  ACL *v25; // rdx
  ACL *v26; // rcx
  __int16 v27; // ax
  ACL *v28; // r14
  __int64 v29; // rbx
  __int16 v30; // ax
  char *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  UNICODE_STRING *v36; // r14
  PVOID v37; // rsi
  wchar_t *Buffer; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v40; // rcx
  wchar_t *v41; // rax
  int v42; // eax
  __int128 *v43; // rax
  __int64 v44; // rdx
  ACL *v45; // rcx
  BOOLEAN v46; // al
  BOOLEAN GenerateAudit; // [rsp+A8h] [rbp-49h] BYREF
  BOOLEAN GenerateAlarm; // [rsp+A9h] [rbp-48h] BYREF
  BOOLEAN v49[2]; // [rsp+AAh] [rbp-47h] BYREF
  unsigned __int16 v50[2]; // [rsp+ACh] [rbp-45h] BYREF
  PVOID v51; // [rsp+B0h] [rbp-41h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+B8h] [rbp-39h]
  PVOID P; // [rsp+C0h] [rbp-31h] BYREF
  UNICODE_STRING *v54; // [rsp+C8h] [rbp-29h]
  PUNICODE_STRING v57; // [rsp+138h] [rbp+47h]

  v57 = AbsoluteObjectName;
  v10 = 0;
  P = 0LL;
  v51 = 0LL;
  SourceString = 0LL;
  v54 = 0LL;
  v50[0] = 999;
  GenerateAudit = 0;
  GenerateAlarm = 0;
  if ( !AccessMode )
  {
    return;
  }
  p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
  ClientToken = AccessState->SubjectSecurityContext.ClientToken;
  AuxData = (char *)AccessState->AuxData;
  if ( !ClientToken )
  {
    ClientToken = AccessState->SubjectSecurityContext.PrimaryToken;
  }
  v15 = AccessGranted;
  if ( SecurityDescriptor )
  {
    if ( SepAdtAuditObjectAccessWithContext(
           (__int64)Object,
           &ObjectTypeName->Length,
           AccessGranted,
           AccessGranted == 0,
           &AccessState->SubjectSecurityContext,
           1,
           v50) )
    {
      v22 = *((_WORD *)SecurityDescriptor + 1);
      v23 = AccessState->RemainingDesiredAccess | AccessState->PreviouslyGrantedAccess;
      v24 = v22 & 0x8000;
      if ( (v22 & 0x10) != 0 )
      {
        if ( v24 )
        {
          v33 = *((unsigned int *)SecurityDescriptor + 3);
          v25 = (_DWORD)v33 ? (ACL *)((char *)SecurityDescriptor + v33) : 0LL;
        }
        else
        {
          v25 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
        }
        if ( v24 )
        {
          v34 = *((unsigned int *)SecurityDescriptor + 3);
          v26 = (_DWORD)v34 ? (ACL *)((char *)SecurityDescriptor + v34) : 0LL;
        }
        else
        {
          v26 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
        }
      }
      else
      {
        v25 = 0LL;
        v26 = 0LL;
      }
      SeExamineSacl(v26, v25, ClientToken, v23, AccessGranted, &GenerateAudit, &GenerateAlarm);
      v27 = *((_WORD *)SecurityDescriptor + 1);
      if ( (v27 & 0x10) != 0 )
      {
        if ( v27 >= 0 )
        {
          v28 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
        }
        else
        {
          v32 = *((unsigned int *)SecurityDescriptor + 3);
          v28 = (_DWORD)v32 ? (ACL *)((char *)SecurityDescriptor + v32) : 0LL;
        }
      }
      else
      {
        v28 = 0LL;
      }
      if ( GenerateAudit )
      {
        goto LABEL_39;
      }
      SepRmAcquireGlobalSaclReadLock();
      v29 = SepRmGlobalSaclHead;
      if ( SepRmGlobalSaclHead )
      {
        while ( v29 )
        {
          if ( !RtlCompareUnicodeStrings(
                  ObjectTypeName->Buffer,
                  (unsigned __int64)ObjectTypeName->Length >> 1,
                  *(PCWCH *)(v29 + 16),
                  (unsigned __int64)*(unsigned __int16 *)(v29 + 8) >> 1,
                  0) )
          {
            v45 = *(ACL **)(v29 + 24);
            v15 = AccessGranted;
            if ( v45 )
            {
              AccessMode = 0;
              v49[0] = 0;
              SeExamineSacl(v45, v28, ClientToken, v23, AccessGranted, (PBOOLEAN)&AccessMode, v49);
              GenerateAudit = AccessMode != 0;
              v46 = GenerateAlarm || v49[0];
              GenerateAlarm = v46;
            }
            goto LABEL_38;
          }
          v29 = *(_QWORD *)v29;
        }
      }
      v15 = AccessGranted;
LABEL_38:
      ExReleaseResourceLite(&SepRmGlobalSaclLock);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( GenerateAudit )
      {
LABEL_39:
        *GenerateOnClose = 1;
        if ( v15 )
        {
          v30 = *((_WORD *)SecurityDescriptor + 1);
          if ( (v30 & 0x10) != 0 )
          {
            if ( v30 >= 0 )
            {
              v31 = (char *)*((_QWORD *)SecurityDescriptor + 3);
            }
            else
            {
              v35 = *((unsigned int *)SecurityDescriptor + 3);
              if ( (_DWORD)v35 )
              {
                v31 = (char *)SecurityDescriptor + v35;
              }
              else
              {
                v31 = 0LL;
              }
            }
          }
          else
          {
            v31 = 0LL;
          }
          SeMaximumAuditMask((__int64)v31, v23, (__int64)ClientToken, (_DWORD *)AuxData + 7);
          SeMaximumAuditMaskFromGlobalSacl(ObjectTypeName, v23, ClientToken, (PACCESS_MASK)AuxData + 7);
          v15 = AccessGranted;
        }
      }
    }
    AbsoluteObjectName = (PUNICODE_STRING)(v15 == 0);
    if ( (AccessState->OriginalDesiredAccess & 0x2000000) != 0 )
    {
      AbsoluteObjectName = (PUNICODE_STRING)1;
    }
    v16 = 0;
    if ( (AccessState->OriginalDesiredAccess & 0x2000000) == 0 )
    {
      v16 = v15;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x20u )
      {
        v18 = 0;
        goto LABEL_15;
      }
      if ( *((int *)AccessState->AuxData + i + 22) < 0 )
      {
        break;
      }
    }
    v18 = SepAdtAuditThisEventWithContext(0x82u, v16, (char)AbsoluteObjectName, &AccessState->SubjectSecurityContext);
LABEL_15:
    AuxData[216] = v18;
    if ( GenerateAudit )
    {
      goto LABEL_16;
    }
    p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
  }
  if ( v15 )
  {
    v21 = *(int **)AuxData;
    if ( *(_QWORD *)AuxData )
    {
      if ( *v21 && SepAdtAuditPrivilegeUseWithContext((unsigned int *)v21, v15, 0, p_SubjectSecurityContext, v50) )
      {
        AccessState->AuditPrivileges = 1;
        goto LABEL_16;
      }
    }
  }
  if ( GenerateAlarm )
  {
LABEL_16:
    AccessState->GenerateAudit = 1;
    goto LABEL_17;
  }
  AccessState->GenerateAudit = 0;
  if ( !AuxData[216] )
  {
    return;
  }
LABEL_17:
  v19 = v57;
  if ( v57 && v57->Length )
  {
    v20 = Object;
  }
  else
  {
    v20 = Object;
    if ( Object )
    {
      v10 = SepQueryNameString(Object, &P, AbsoluteObjectName);
      if ( v10 < 0 )
      {
        v37 = v51;
        goto LABEL_85;
      }
      v19 = (UNICODE_STRING *)SourceString;
      if ( P && *((_WORD *)P + 1) != (_WORD)SourceString )
      {
        v19 = (UNICODE_STRING *)P;
      }
    }
    else
    {
      v19 = 0LL;
    }
  }
  if ( ObjectTypeName && ObjectTypeName->Length )
  {
    v36 = ObjectTypeName;
LABEL_71:
    v37 = v51;
LABEL_72:
    if ( v15 )
    {
      if ( v19 )
      {
        Buffer = AccessState->ObjectName.Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
          *(_DWORD *)&AccessState->ObjectName.Length = 0;
        }
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v19->MaximumLength, '  eS');
        AccessState->ObjectName.Buffer = Pool2;
        if ( Pool2 )
        {
          AccessState->ObjectName.MaximumLength = v19->MaximumLength;
          RtlCopyUnicodeString(&AccessState->ObjectName, v19);
        }
      }
      if ( v36 )
      {
        v40 = AccessState->ObjectTypeName.Buffer;
        if ( v40 )
        {
          ExFreePoolWithTag(v40, 0);
          *(_DWORD *)&AccessState->ObjectTypeName.Length = 0;
        }
        v41 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v36->MaximumLength, '  eS');
        AccessState->ObjectTypeName.Buffer = v41;
        if ( v41 )
        {
          AccessState->ObjectTypeName.MaximumLength = v36->MaximumLength;
          RtlCopyUnicodeString(&AccessState->ObjectTypeName, v36);
        }
      }
      if ( TransactionId )
      {
        *((GUID *)AuxData + 2) = *TransactionId;
      }
    }
    else
    {
      v43 = (__int128 *)TransactionId;
      if ( !TransactionId )
      {
        v43 = (__int128 *)(AuxData + 32);
      }
      SepAdtOpenObjectAuditAlarm(
        v50[0],
        &SeSubsystemName,
        0LL,
        &v36->Length,
        &v19->Length,
        (__int16 *)SecurityDescriptor,
        (_QWORD *)AccessState->SubjectSecurityContext.ClientToken,
        (_QWORD *)AccessState->SubjectSecurityContext.PrimaryToken,
        AccessState->OriginalDesiredAccess,
        AccessState->PreviouslyGrantedAccess,
        *(int **)AuxData,
        0,
        (__int64)AccessState->SubjectSecurityContext.ProcessAuditId,
        2,
        0LL,
        0,
        0LL,
        v43,
        (__int64)AccessState);
      SepAdtStagingEvent(
        v50[0],
        v44,
        0LL,
        (PCWCH *)v36,
        &v19->Length,
        (__int64)AccessState->SubjectSecurityContext.ClientToken,
        (__int64)AccessState->SubjectSecurityContext.PrimaryToken,
        AccessState->OriginalDesiredAccess,
        AccessState->PreviouslyGrantedAccess,
        0,
        0LL,
        (__int64)AccessState);
    }
    goto LABEL_85;
  }
  if ( !v20 )
  {
    v36 = v54;
    goto LABEL_71;
  }
  v42 = SepQueryTypeString((__int64)v20, &v51);
  v37 = v51;
  v10 = v42;
  if ( v42 >= 0 )
  {
    v36 = v54;
    if ( v51 )
    {
      v36 = (UNICODE_STRING *)v51;
    }
    goto LABEL_72;
  }
LABEL_85:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v37 )
  {
    ExFreePoolWithTag(v37, 0);
  }
  if ( v10 < 0 )
  {
    SepAuditFailed(v10);
  }
}
