/*
 * XREFs of NtCreateWnfStateName
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExpWnfCreateNameInstance
 *     ExpWnfGenerateStateName
 *     ExpWnfRegisterPermanentName
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSpecializeSecurityDescriptor
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     RtlCopyVolatileMemory
 *     SeCaptureSecurityDescriptor
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCreateWnfStateName(
        PWNF_STATE_NAME StateName,
        WNF_STATE_NAME_LIFETIME NameLifetime,
        WNF_DATA_SCOPE DataScope,
        BOOLEAN PersistData,
        PCWNF_TYPE_ID TypeId,
        ULONG MaximumStateSize,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r15
  NTSTATUS NameInstance; // edi
  __int64 v14; // r9
  BOOL v15; // eax
  int v16; // eax
  unsigned __int64 v17; // rbx
  _KPROCESS *Process; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  PVOID P; // [rsp+38h] [rbp-B0h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-A8h] BYREF
  int v24[2]; // [rsp+48h] [rbp-A0h] BYREF
  PCWNF_TYPE_ID p_Destination; // [rsp+50h] [rbp-98h]
  _EX_RUNDOWN_REF *v26[2]; // [rsp+58h] [rbp-90h] BYREF
  _DWORD v27[2]; // [rsp+68h] [rbp-80h] BYREF
  PCWNF_TYPE_ID v28; // [rsp+70h] [rbp-78h]
  PVOID v29; // [rsp+78h] [rbp-70h]
  PWNF_STATE_NAME v30; // [rsp+88h] [rbp-60h]
  __int128 Destination; // [rsp+98h] [rbp-50h] BYREF

  v30 = StateName;
  v26[1] = (_EX_RUNDOWN_REF *)SecurityDescriptor;
  Destination = 0LL;
  v23 = 0LL;
  v26[0] = 0LL;
  v27[1] = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *(_QWORD *)v24 = 0LL;
  P = 0LL;
  p_Destination = TypeId;
  if ( !PreviousMode )
  {
    NameInstance = SeCaptureSecurityDescriptor((__int64)SecurityDescriptor, 0, 1, 1, &P);
    if ( NameInstance < 0 )
    {
      goto LABEL_36;
    }
LABEL_3:
    ExpWnfSpecializeSecurityDescriptor(P);
    v15 = (unsigned int)NameLifetime < WnfPersistentStateName || (unsigned int)(NameLifetime - 2) <= 1;
    if ( !v15
      || NameLifetime == WnfWellKnownStateName
      || ((unsigned int)DataScope >= WnfDataScopeMachine && (unsigned int)(DataScope - 4) > 1 ? (v16 = 0) : (v16 = 1),
          !v16
       || PersistData && ((DataScope & 0xFFFFFFFB) != 0 || NameLifetime != WnfPermanentStateName)
       || MaximumStateSize > 0x1000
       || DataScope == WnfDataScopeProcess && NameLifetime == WnfTemporaryStateName
       || DataScope == WnfDataScopePhysicalMachine) )
    {
      NameInstance = STATUS_INVALID_PARAMETER;
    }
    else if ( NameLifetime == WnfTemporaryStateName || SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, PreviousMode) )
    {
      LOBYTE(v14) = PersistData;
      NameInstance = ExpWnfGenerateStateName(&v23, (unsigned int)NameLifetime, (unsigned int)DataScope, v14);
      if ( NameInstance >= 0 )
      {
        v17 = v23;
        *v30 = (_WNF_STATE_NAME)(v23 ^ 0x41C64E6DA3BC0074LL);
        v27[0] = MaximumStateSize;
        v28 = p_Destination;
        v29 = P;
        if ( NameLifetime == WnfTemporaryStateName )
        {
          if ( PreviousMode )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            v17 = v23;
          }
          else
          {
            Process = PsInitialSystemProcess;
          }
          NameInstance = ExpWnfResolveScopeInstance(
                           (_EX_RUNDOWN_REF **)v24,
                           (__int64)Process,
                           0LL,
                           (unsigned int)DataScope,
                           0LL);
          if ( NameInstance >= 0 )
          {
            NameInstance = ExpWnfCreateNameInstance(*(__int64 *)v24, v17, (__int64)v27, (unsigned __int64)Process, v26);
            if ( NameInstance >= 0 )
            {
              ExReleaseRundownProtection_0(v26[0] + 1);
            }
          }
        }
        else
        {
          NameInstance = ExpWnfRegisterPermanentName(v17, (__int64)v27);
        }
      }
    }
    else
    {
      NameInstance = STATUS_PRIVILEGE_NOT_HELD;
    }
    goto LABEL_36;
  }
  v19 = 0x7FFFFFFF0000LL;
  v20 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)StateName < 0x7FFFFFFF0000LL )
  {
    v20 = (__int64)StateName;
  }
  *(_BYTE *)v20 = *(_BYTE *)v20;
  *(_BYTE *)(v20 + 7) = *(_BYTE *)(v20 + 7);
  if ( TypeId )
  {
    if ( (unsigned __int64)TypeId < 0x7FFFFFFF0000LL )
    {
      v19 = (__int64)TypeId;
    }
    RtlCopyVolatileMemory(&Destination, (const volatile void *)v19, 0x10uLL);
    p_Destination = (PCWNF_TYPE_ID)&Destination;
  }
  if ( !SecurityDescriptor )
  {
    NameInstance = STATUS_ACCESS_VIOLATION;
    goto LABEL_36;
  }
  NameInstance = SeCaptureSecurityDescriptor((__int64)SecurityDescriptor, PreviousMode, 1, 1, &P);
  if ( NameInstance >= 0 )
  {
    goto LABEL_3;
  }
LABEL_36:
  if ( *(_QWORD *)v24 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v24 + 8LL));
  }
  if ( P && (unsigned __int8)PreviousMode <= 1u && P != SecurityDescriptor )
  {
    ExFreePoolWithTag(P, 0);
  }
  KeLeaveCriticalRegion();
  return NameInstance;
}
