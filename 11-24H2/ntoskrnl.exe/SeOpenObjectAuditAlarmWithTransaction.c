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
  char v16; // r8
  char v17; // r10
  unsigned __int8 i; // al
  char v19; // al
  UNICODE_STRING *v20; // r15
  PVOID v21; // rsi
  int *v22; // rcx
  __int16 v23; // ax
  ACCESS_MASK v24; // r15d
  __int16 v25; // cx
  ACL *v26; // rdx
  ACL *v27; // rcx
  __int16 v28; // ax
  ACL *v29; // r14
  __int64 v30; // rbx
  __int16 v31; // ax
  char *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  UNICODE_STRING *v37; // r14
  PVOID v38; // rsi
  wchar_t *Buffer; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v41; // rcx
  wchar_t *v42; // rax
  int v43; // eax
  __int128 *v44; // rax
  __int64 v45; // rdx
  ACL *v46; // rcx
  BOOLEAN v47; // al
  BOOLEAN GenerateAudit; // [rsp+A8h] [rbp-49h] BYREF
  BOOLEAN GenerateAlarm; // [rsp+A9h] [rbp-48h] BYREF
  BOOLEAN v50[2]; // [rsp+AAh] [rbp-47h] BYREF
  unsigned __int16 v51[2]; // [rsp+ACh] [rbp-45h] BYREF
  PVOID v52; // [rsp+B0h] [rbp-41h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+B8h] [rbp-39h]
  PVOID P; // [rsp+C0h] [rbp-31h] BYREF
  UNICODE_STRING *v55; // [rsp+C8h] [rbp-29h]

  v10 = 0;
  P = 0LL;
  v52 = 0LL;
  SourceString = 0LL;
  v55 = 0LL;
  v51[0] = 999;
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
           v51) )
    {
      v23 = *((_WORD *)SecurityDescriptor + 1);
      v24 = AccessState->RemainingDesiredAccess | AccessState->PreviouslyGrantedAccess;
      v25 = v23 & 0x8000;
      if ( (v23 & 0x10) != 0 )
      {
        if ( v25 )
        {
          v34 = *((unsigned int *)SecurityDescriptor + 3);
          v26 = (_DWORD)v34 ? (ACL *)((char *)SecurityDescriptor + v34) : 0LL;
        }
        else
        {
          v26 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
        }
        if ( v25 )
        {
          v35 = *((unsigned int *)SecurityDescriptor + 3);
          v27 = (_DWORD)v35 ? (ACL *)((char *)SecurityDescriptor + v35) : 0LL;
        }
        else
        {
          v27 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
        }
      }
      else
      {
        v26 = 0LL;
        v27 = 0LL;
      }
      SeExamineSacl(v27, v26, ClientToken, v24, AccessGranted, &GenerateAudit, &GenerateAlarm);
      v28 = *((_WORD *)SecurityDescriptor + 1);
      if ( (v28 & 0x10) != 0 )
      {
        if ( v28 >= 0 )
        {
          v29 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
        }
        else
        {
          v33 = *((unsigned int *)SecurityDescriptor + 3);
          v29 = (_DWORD)v33 ? (ACL *)((char *)SecurityDescriptor + v33) : 0LL;
        }
      }
      else
      {
        v29 = 0LL;
      }
      if ( GenerateAudit )
      {
        goto LABEL_39;
      }
      SepRmAcquireGlobalSaclReadLock();
      v30 = SepRmGlobalSaclHead;
      if ( SepRmGlobalSaclHead )
      {
        while ( v30 )
        {
          if ( !RtlCompareUnicodeStrings(
                  ObjectTypeName->Buffer,
                  (unsigned __int64)ObjectTypeName->Length >> 1,
                  *(PCWCH *)(v30 + 16),
                  (unsigned __int64)*(unsigned __int16 *)(v30 + 8) >> 1,
                  0) )
          {
            v46 = *(ACL **)(v30 + 24);
            v15 = AccessGranted;
            if ( v46 )
            {
              AccessMode = 0;
              v50[0] = 0;
              SeExamineSacl(v46, v29, ClientToken, v24, AccessGranted, (PBOOLEAN)&AccessMode, v50);
              GenerateAudit = AccessMode != 0;
              v47 = GenerateAlarm || v50[0];
              GenerateAlarm = v47;
            }
            goto LABEL_38;
          }
          v30 = *(_QWORD *)v30;
        }
      }
      v15 = AccessGranted;
LABEL_38:
      ExReleaseResourceLite(&SepRmGlobalSaclLock);
      KeLeaveCriticalRegionThread();
      if ( GenerateAudit )
      {
LABEL_39:
        *GenerateOnClose = 1;
        if ( v15 )
        {
          v31 = *((_WORD *)SecurityDescriptor + 1);
          if ( (v31 & 0x10) != 0 )
          {
            if ( v31 >= 0 )
            {
              v32 = (char *)*((_QWORD *)SecurityDescriptor + 3);
            }
            else
            {
              v36 = *((unsigned int *)SecurityDescriptor + 3);
              if ( (_DWORD)v36 )
              {
                v32 = (char *)SecurityDescriptor + v36;
              }
              else
              {
                v32 = 0LL;
              }
            }
          }
          else
          {
            v32 = 0LL;
          }
          SeMaximumAuditMask((__int64)v32, v24, (__int64)ClientToken, (_DWORD *)AuxData + 7);
          SeMaximumAuditMaskFromGlobalSacl(ObjectTypeName, v24, ClientToken, (PACCESS_MASK)AuxData + 7);
          v15 = AccessGranted;
        }
      }
    }
    v16 = v15 == 0;
    if ( (AccessState->OriginalDesiredAccess & 0x2000000) != 0 )
    {
      v16 = 1;
    }
    v17 = 0;
    if ( (AccessState->OriginalDesiredAccess & 0x2000000) == 0 )
    {
      v17 = v15;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x20u )
      {
        v19 = 0;
        goto LABEL_15;
      }
      if ( *((int *)AccessState->AuxData + i + 22) < 0 )
      {
        break;
      }
    }
    v19 = SepAdtAuditThisEventWithContext(0x82u, v17, v16, &AccessState->SubjectSecurityContext);
LABEL_15:
    AuxData[216] = v19;
    if ( GenerateAudit )
    {
      goto LABEL_16;
    }
    p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
  }
  if ( v15 )
  {
    v22 = *(int **)AuxData;
    if ( *(_QWORD *)AuxData )
    {
      if ( *v22 && SepAdtAuditPrivilegeUseWithContext((unsigned int *)v22, v15, 0, p_SubjectSecurityContext, v51) )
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
  v20 = AbsoluteObjectName;
  if ( AbsoluteObjectName && AbsoluteObjectName->Length )
  {
    v21 = Object;
  }
  else
  {
    v21 = Object;
    if ( Object )
    {
      v10 = SepQueryNameString((struct _FILE_OBJECT *)Object, &P);
      if ( v10 < 0 )
      {
        v38 = v52;
        goto LABEL_85;
      }
      v20 = (UNICODE_STRING *)SourceString;
      if ( P && *((_WORD *)P + 1) != (_WORD)SourceString )
      {
        v20 = (UNICODE_STRING *)P;
      }
    }
    else
    {
      v20 = 0LL;
    }
  }
  if ( ObjectTypeName && ObjectTypeName->Length )
  {
    v37 = ObjectTypeName;
LABEL_71:
    v38 = v52;
LABEL_72:
    if ( v15 )
    {
      if ( v20 )
      {
        Buffer = AccessState->ObjectName.Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
          *(_DWORD *)&AccessState->ObjectName.Length = 0;
        }
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v20->MaximumLength, '  eS');
        AccessState->ObjectName.Buffer = Pool2;
        if ( Pool2 )
        {
          AccessState->ObjectName.MaximumLength = v20->MaximumLength;
          RtlCopyUnicodeString(&AccessState->ObjectName, v20);
        }
      }
      if ( v37 )
      {
        v41 = AccessState->ObjectTypeName.Buffer;
        if ( v41 )
        {
          ExFreePoolWithTag(v41, 0);
          *(_DWORD *)&AccessState->ObjectTypeName.Length = 0;
        }
        v42 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v37->MaximumLength, '  eS');
        AccessState->ObjectTypeName.Buffer = v42;
        if ( v42 )
        {
          AccessState->ObjectTypeName.MaximumLength = v37->MaximumLength;
          RtlCopyUnicodeString(&AccessState->ObjectTypeName, v37);
        }
      }
      if ( TransactionId )
      {
        *((GUID *)AuxData + 2) = *TransactionId;
      }
    }
    else
    {
      v44 = (__int128 *)TransactionId;
      if ( !TransactionId )
      {
        v44 = (__int128 *)(AuxData + 32);
      }
      SepAdtOpenObjectAuditAlarm(
        v51[0],
        &SeSubsystemName,
        0LL,
        &v37->Length,
        &v20->Length,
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
        v44,
        (__int64)AccessState);
      SepAdtStagingEvent(
        v51[0],
        v45,
        0LL,
        (PCWCH *)v37,
        &v20->Length,
        (__int64)AccessState->SubjectSecurityContext.ClientToken,
        (__int64)AccessState->SubjectSecurityContext.PrimaryToken,
        AccessState->OriginalDesiredAccess,
        AccessState->PreviouslyGrantedAccess,
        0,
        0LL,
        AccessState);
    }
    goto LABEL_85;
  }
  if ( !v21 )
  {
    v37 = v55;
    goto LABEL_71;
  }
  v43 = SepQueryTypeString((__int64)v21, &v52);
  v38 = v52;
  v10 = v43;
  if ( v43 >= 0 )
  {
    v37 = v55;
    if ( v52 )
    {
      v37 = (UNICODE_STRING *)v52;
    }
    goto LABEL_72;
  }
LABEL_85:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v38 )
  {
    ExFreePoolWithTag(v38, 0);
  }
  if ( v10 < 0 )
  {
    SepAuditFailed(v10);
  }
}
