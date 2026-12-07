/*
 * XREFs of NtOpenObjectAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SeExamineSacl
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAuditFailed
 *     SepProbeAndCaptureString_U
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtOpenObjectAuditAlarm(
        PUNICODE_STRING SubsystemName,
        PVOID HandleId,
        PUNICODE_STRING ObjectTypeName,
        PUNICODE_STRING ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        HANDLE ClientToken,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK GrantedAccess,
        PPRIVILEGE_SET Privileges,
        BOOLEAN ObjectCreation,
        BOOLEAN AccessGranted,
        PBOOLEAN GenerateOnClose)
{
  unsigned __int64 *v12; // r12
  BOOLEAN PreviousMode; // r13
  NTSTATUS v14; // edi
  PVOID v15; // rdi
  NTSTATUS v16; // esi
  __int64 v17; // rdi
  ULONG PrivilegeCount; // esi
  unsigned int v19; // ecx
  char *v20; // rdx
  ULONG *Pool2; // rax
  ULONG *v22; // r12
  PBOOLEAN v23; // r12
  PVOID v25; // rsi
  char v26; // al
  PVOID v27; // rdi
  BOOLEAN v28; // r14
  NTSTATUS v29; // ebx
  signed int v30; // ecx
  __int16 v31; // ax
  ACL *v32; // rdx
  ACL *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  _KPROCESS *Process; // rax
  bool v37; // cf
  bool v38; // [rsp+A0h] [rbp-B8h]
  BOOLEAN GenerateAudit; // [rsp+A1h] [rbp-B7h] BYREF
  BOOLEAN GenerateAlarm[6]; // [rsp+A2h] [rbp-B6h] BYREF
  int v41; // [rsp+A8h] [rbp-B0h]
  __int16 v42; // [rsp+ACh] [rbp-ACh] BYREF
  PVOID P; // [rsp+B0h] [rbp-A8h] BYREF
  PVOID Token; // [rsp+B8h] [rbp-A0h] BYREF
  PVOID v45; // [rsp+C0h] [rbp-98h] BYREF
  PVOID v46; // [rsp+C8h] [rbp-90h] BYREF
  PVOID v47; // [rsp+D0h] [rbp-88h] BYREF
  PVOID v48; // [rsp+D8h] [rbp-80h]
  __int64 v49; // [rsp+E0h] [rbp-78h]
  unsigned int v50; // [rsp+E8h] [rbp-70h]
  ULONG v51; // [rsp+ECh] [rbp-6Ch]
  unsigned __int64 v52; // [rsp+F0h] [rbp-68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+F8h] [rbp-60h] BYREF
  size_t Size; // [rsp+118h] [rbp-40h]

  v12 = (unsigned __int64 *)HandleId;
  v49 = (__int64)HandleId;
  v46 = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  P = 0LL;
  v48 = 0LL;
  v38 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  GenerateAudit = 0;
  GenerateAlarm[0] = 0;
  v52 = 0LL;
  v42 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  GenerateAlarm[1] = PreviousMode;
  SeCaptureSubjectContext(&SubjectContext);
  if ( !SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
  {
    v29 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_49;
  }
  Token = 0LL;
  v14 = ObReferenceObjectByHandle(ClientToken, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Token, 0LL);
  if ( v14 < 0 )
  {
    SeReleaseSubjectContext(&SubjectContext);
    if ( v14 == STATUS_INVALID_HANDLE )
    {
      return v14;
    }
    v30 = v14;
    goto LABEL_60;
  }
  v15 = Token;
  if ( *((_DWORD *)Token + 48) == 2 && *((int *)Token + 49) < 1 )
  {
    ObfDereferenceObject(Token);
    v29 = STATUS_BAD_IMPERSONATION_LEVEL;
LABEL_49:
    SeReleaseSubjectContext(&SubjectContext);
    return v29;
  }
  if ( !SecurityDescriptor )
  {
    ObfDereferenceObject(Token);
    v29 = STATUS_INVALID_SECURITY_DESCR;
    goto LABEL_49;
  }
  v16 = SeCaptureSecurityDescriptor((__int64)SecurityDescriptor, PreviousMode, 1, 0, &P);
  v41 = v16;
  if ( v16 >= 0 && P )
  {
    if ( AccessGranted && Privileges )
    {
      if ( ((unsigned __int8)Privileges & 3) != 0 )
      {
        goto LABEL_19;
      }
      v17 = 0x7FFFFFFF0000LL;
      PrivilegeCount = Privileges->PrivilegeCount;
      v51 = PrivilegeCount;
      if ( PrivilegeCount >= 0x43 )
      {
        v14 = STATUS_INVALID_PARAMETER;
        v41 = -1073741811;
        v23 = GenerateOnClose;
LABEL_30:
        if ( v14 >= 0 )
        {
          v25 = v45;
          v26 = SepAdtAuditObjectAccessWithContext(
                  0LL,
                  (unsigned __int16 *)v45,
                  AccessGranted,
                  AccessGranted == 0,
                  &SubjectContext,
                  0,
                  (unsigned __int16 *)&v42);
          v27 = P;
          if ( !v26 )
          {
LABEL_32:
            if ( GenerateAudit || GenerateAlarm[0] || !Privileges || !AccessGranted )
            {
              v28 = v38;
            }
            else
            {
              v25 = v45;
              SepAdtPrivilegeObjectAuditAlarm(
                (const int *)v46,
                (unsigned __int16 *)v45,
                (unsigned __int16 *)v47,
                v52,
                (__int64)Token,
                (__int64)SubjectContext.PrimaryToken,
                (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                DesiredAccess,
                (unsigned int *)v48,
                AccessGranted);
              v28 = 0;
              v27 = P;
            }
            if ( PreviousMode == 1 )
            {
              ExFreePoolWithTag(v27, 0);
            }
            if ( v46 )
            {
              ExFreePoolWithTag(v46, 0);
            }
            if ( v25 )
            {
              ExFreePoolWithTag(v25, 0);
            }
            if ( v47 )
            {
              ExFreePoolWithTag(v47, 0);
            }
            if ( v48 )
            {
              ExFreePoolWithTag(v48, 0);
            }
            ObfDereferenceObject(Token);
            SeReleaseSubjectContext(&SubjectContext);
            *v23 = v28;
            return 0;
          }
          v31 = *((_WORD *)P + 1);
          if ( (v31 & 0x10) == 0 )
          {
            goto LABEL_67;
          }
          if ( v31 >= 0 )
          {
            v32 = (ACL *)*((_QWORD *)P + 3);
            goto LABEL_68;
          }
          v34 = *((unsigned int *)P + 3);
          if ( (_DWORD)v34 )
          {
            v32 = (ACL *)((char *)P + v34);
          }
          else
          {
LABEL_67:
            v32 = 0LL;
          }
LABEL_68:
          if ( (v31 & 0x10) == 0 )
          {
            goto LABEL_69;
          }
          if ( v31 >= 0 )
          {
            v33 = (ACL *)*((_QWORD *)P + 3);
            goto LABEL_70;
          }
          v35 = *((unsigned int *)P + 3);
          if ( (_DWORD)v35 )
          {
            v33 = (ACL *)((char *)P + v35);
          }
          else
          {
LABEL_69:
            v33 = 0LL;
          }
LABEL_70:
          SeExamineSacl(v33, v32, Token, GrantedAccess | DesiredAccess, AccessGranted, &GenerateAudit, GenerateAlarm);
          if ( GenerateAudit || GenerateAlarm[0] )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            v37 = v49 != 0;
            v49 = -v49;
            v27 = P;
            v25 = v45;
            v38 = SepAdtOpenObjectAuditAlarm(
                    v42,
                    (const int *)v46,
                    (unsigned __int64 *)((unsigned __int64)&v52 & -(__int64)v37),
                    (unsigned __int16 *)v45,
                    (unsigned __int16 *)v47,
                    (__int16 *)P,
                    Token,
                    (_QWORD *)SubjectContext.PrimaryToken,
                    DesiredAccess,
                    GrantedAccess,
                    (int *)v48,
                    AccessGranted,
                    (__int64)Process[1].Header.WaitListHead.Flink,
                    2,
                    0LL,
                    0,
                    0LL,
                    0LL,
                    0LL);
          }
          goto LABEL_32;
        }
        if ( v46 )
        {
          ExFreePoolWithTag(v46, 0);
        }
        if ( v45 )
        {
          ExFreePoolWithTag(v45, 0);
        }
        if ( v47 )
        {
          ExFreePoolWithTag(v47, 0);
        }
        if ( v48 )
        {
          ExFreePoolWithTag(v48, 0);
        }
        SeReleaseSecurityDescriptor(P, PreviousMode, 0);
        ObfDereferenceObject(Token);
        SeReleaseSubjectContext(&SubjectContext);
        if ( v14 != STATUS_INSUFFICIENT_RESOURCES )
        {
          return v14;
        }
        v30 = -1073741670;
LABEL_60:
        SepAuditFailed(v30);
        return v14;
      }
      v19 = 12 * PrivilegeCount + 8;
      v50 = v19;
      if ( 12 * PrivilegeCount != -8 )
      {
        v20 = (char *)Privileges + v19;
        if ( (unsigned __int64)v20 > 0x7FFFFFFF0000LL || v20 < (char *)Privileges )
        {
          v19 = v50;
          PrivilegeCount = v51;
        }
      }
      Size = v19;
      Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_PAGED, v19, 'rPeS');
      v22 = Pool2;
      v48 = Pool2;
      if ( !Pool2 )
      {
        SeReleaseSecurityDescriptor(P, PreviousMode, 0);
        ObfDereferenceObject(Token);
        SeReleaseSubjectContext(&SubjectContext);
        v41 = -1073741670;
        SepAuditFailed(-1073741670);
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      memmove(Pool2, Privileges, Size);
      *v22 = PrivilegeCount;
      v12 = (unsigned __int64 *)v49;
    }
    else
    {
      v17 = 0x7FFFFFFF0000LL;
    }
    if ( v12 )
    {
      if ( ((unsigned __int8)v12 & 7) != 0 )
      {
LABEL_19:
        ExRaiseDatatypeMisalignment();
      }
      v52 = *v12;
    }
    v23 = GenerateOnClose;
    if ( (unsigned __int64)GenerateOnClose < 0x7FFFFFFF0000LL )
    {
      v17 = (__int64)GenerateOnClose;
    }
    *(_BYTE *)v17 = *(_BYTE *)v17;
    v14 = SepProbeAndCaptureString_U((unsigned __int64)SubsystemName, (__int64)&v46);
    v41 = v14;
    if ( v14 >= 0 )
    {
      v14 = SepProbeAndCaptureString_U((unsigned __int64)ObjectTypeName, (__int64)&v45);
      v41 = v14;
      if ( v14 >= 0 )
      {
        v14 = SepProbeAndCaptureString_U((unsigned __int64)ObjectName, (__int64)&v47);
        v41 = v14;
      }
    }
    goto LABEL_30;
  }
  ObfDereferenceObject(v15);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v16 == STATUS_INSUFFICIENT_RESOURCES )
  {
    SepAuditFailed(-1073741670);
  }
  return v16;
}
