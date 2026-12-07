/*
 * XREFs of NtCreateUserProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall_no_overrides
 *     ExRaiseDatatypeMisalignment
 *     Feature_ID51912085__private_IsEnabledPreCheck
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     FsRtlFreeExtraCreateParameterList
 *     IoCreateFileEx
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     MmCreateSpecialImageSection
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsDisableImpersonation
 *     PsGetProcessServerSilo
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspBuildCreateProcessContext
 *     PspCaptureCreateInfo
 *     PspCaptureProcessParameters
 *     PspCheckForInvalidAccessByProtection
 *     PspCreateObjectHandle
 *     PspCreateUserContext
 *     PspCreateUserProcessEcp
 *     PspDeleteCreateProcessContext
 *     PspDeleteMemoryPartitionContext
 *     PspEstimateNewProcessServerSilo
 *     PspGetContextThreadInternal
 *     PspGetMemoryPartitionContext
 *     PspGetProcessParameterOverrides
 *     PspGetProcessProtectionRequirementsFromImage
 *     PspInsertProcess
 *     PspInsertThread
 *     PspIsSiloInSilo
 *     PspMapThreadCreationFlags
 *     PspReferenceTokenForNewProcess
 *     PspRundownSingleProcess
 *     PspUnlockProcessExclusive
 *     PspUpdateCreateInfo
 *     PspValidateCreateProcessProtection
 *     PsRestoreImpersonation
 *     PsTerminateProcess
 *     PsTestProtectedProcessIncompatibility
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     SeAdjustAntiTamperCreatorAccess
 *     SeCompareSigningLevels
 *     SeDeleteAccessState
 *     SeDuplicateTokenAndAddOriginClaim
 *     SeDuplicateTokenWithPredictedClaims
 *     SeQueryServerSiloToken
 *     SeQuerySigningPolicy
 *     SeSinglePrivilegeCheck
 *     ZwSystemDebugControl
 */

NTSTATUS NtCreateUserProcess(
        PHANDLE ProcessHandle,
        PHANDLE ThreadHandle,
        ACCESS_MASK ProcessDesiredAccess,
        ACCESS_MASK ThreadDesiredAccess,
        PCOBJECT_ATTRIBUTES ProcessObjectAttributes,
        PCOBJECT_ATTRIBUTES ThreadObjectAttributes,
        ULONG ProcessFlags,
        ULONG ThreadFlags,
        PRTL_USER_PROCESS_PARAMETERS ProcessParameters,
        PPS_CREATE_INFO CreateInfo,
        PPS_ATTRIBUTE_LIST AttributeList)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 Process; // rbx
  char PreviousMode; // r15
  ULONG v14; // r13d
  NTSTATUS result; // eax
  unsigned __int64 Rsp; // rcx
  unsigned __int64 Rbx; // rcx
  ULONG v18; // eax
  int Info; // esi
  __int64 v20; // r9
  KPROCESSOR_MODE v21; // r14
  unsigned __int8 v22; // bl
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  char v26; // r12
  int v27; // eax
  int v28; // ecx
  char P1Home; // r15
  int v30; // esi
  int v31; // eax
  int v32; // ecx
  int v33; // esi
  int v34; // eax
  BOOLEAN v35; // r12
  int v36; // eax
  int P1Home_low; // ecx
  __int64 v38; // rdx
  unsigned __int8 v39; // bl
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned __int8 v42; // bl
  ULONG v43; // esi
  int v44; // ecx
  unsigned __int64 v45; // rax
  void *v46; // rsp
  __int64 High_high; // rax
  unsigned __int64 Dr7; // r12
  __int64 High; // rax
  unsigned __int64 Dr0; // rsi
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned __int16 *v53; // rax
  int inserted; // ebx
  __int64 ProcessServerSilo; // rax
  _OWORD *v56; // rax
  unsigned __int64 v57; // rbx
  KPROCESSOR_MODE v58; // dl
  _CONTEXT Context; // [rsp+80h] [rbp+0h] BYREF
  ULONG v60; // [rsp+610h] [rbp+590h]
  char v61; // [rsp+614h] [rbp+594h]
  HANDLE Handle; // [rsp+618h] [rbp+598h]
  __int64 v63[48]; // [rsp+620h] [rbp+5A0h] BYREF
  int v64; // [rsp+7A0h] [rbp+720h]
  HANDLE v65; // [rsp+7A8h] [rbp+728h]
  __int128 v66; // [rsp+7B0h] [rbp+730h] BYREF
  __int64 v67; // [rsp+7C0h] [rbp+740h]
  char v68; // [rsp+7C8h] [rbp+748h]

  Context.Rbx = (unsigned __int64)ThreadHandle;
  Context.Rsp = (unsigned __int64)ProcessHandle;
  Context.Rdx = (unsigned __int64)ProcessObjectAttributes;
  LODWORD(Context.P6Home) = ProcessDesiredAccess;
  Context.ContextFlags = ThreadDesiredAccess;
  Context.R12 = (unsigned __int64)ThreadObjectAttributes;
  Context.Dr7 = (unsigned __int64)ProcessParameters;
  LOWORD(Context.P5Home) = 0;
  LODWORD(Context.P4Home) = 0;
  Context.P3Home = 0LL;
  Context.Rax = 0LL;
  memset(&Context.Rbp, 0, 44);
  Context.Dr3 = 0LL;
  memset_0(&Context.VectorRegister[17], 0, 0x190uLL);
  WORD2(Context.P1Home) = 0;
  *(_WORD *)((char *)&Context.P2Home + 1) = 0;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0;
  memset_0(v63, 0, 0x190uLL);
  Context.R11 = 0LL;
  *(_DWORD *)&Context.SegCs = 0;
  *(_QWORD *)&Context.SegGs = 0LL;
  memset(&Context.R14, 0, 112);
  CurrentThread = KeGetCurrentThread();
  Context.Dr6 = (unsigned __int64)CurrentThread;
  Process = (unsigned __int64)CurrentThread->ApcState.Process;
  Context.Dr0 = Process;
  Context.R13 = Process;
  PreviousMode = CurrentThread->PreviousMode;
  BYTE4(Context.P4Home) = PreviousMode;
  Context.Rcx = 0LL;
  Context.Dr1 = 0LL;
  LOBYTE(CurrentThread) = 0;
  LODWORD(Context.P1Home) = (_DWORD)CurrentThread;
  LOBYTE(Context.P2Home) = 0;
  HIBYTE(Context.P1Home) = 0;
  memset_0(&Context.Legacy[4], 0, 0x48uLL);
  v14 = ProcessFlags;
  if ( (ProcessFlags & 0xFF317838) != 0 || (ThreadFlags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (ProcessFlags & 0x8400) == 0x8400 )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  v61 = PreviousMode;
  if ( PreviousMode )
  {
    Rsp = 0x7FFFFFFF0000LL;
    if ( Context.Rsp < 0x7FFFFFFF0000LL )
    {
      Rsp = Context.Rsp;
    }
    *(_QWORD *)Rsp = *(_QWORD *)Rsp;
    Rbx = 0x7FFFFFFF0000LL;
    if ( Context.Rbx < 0x7FFFFFFF0000LL )
    {
      Rbx = Context.Rbx;
    }
    *(_QWORD *)Rbx = *(_QWORD *)Rbx;
  }
  if ( ProcessObjectAttributes )
  {
    if ( PreviousMode && ((unsigned __int8)ProcessObjectAttributes & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( PreviousMode )
    {
      v18 = ProcessObjectAttributes->Attributes & 0x1DF2;
    }
    else
    {
      v18 = ProcessObjectAttributes->Attributes & 0x11FF2;
    }
    v60 = v18;
  }
  memset_0(&Context.Xmm1, 0, 0x260uLL);
  if ( AttributeList )
  {
    result = PspBuildCreateProcessContext(
               (__int64 *)AttributeList,
               PreviousMode,
               0,
               (__int64)&Context.FltSave.XmmRegisters[1]);
    if ( result < 0 )
    {
      return result;
    }
    HIBYTE(Context.P1Home) = Context.VectorRegister[1].High != 0;
  }
  if ( (ProcessFlags & 0x40) != 0 && (Context.FltSave.XmmRegisters[1].High & 0x20000) != 0 && !BYTE1(Context.Xmm1.Low) )
  {
    v14 = ProcessFlags & 0xFFFFFFBF;
    Context.FltSave.XmmRegisters[1].High &= ~0x20000uLL;
  }
  if ( (v14 & 4) == 0 && (Context.Xmm1.High & 0x800) != 0
    || (Context.FltSave.XmmRegisters[1].High & 0x20000) != 0 && (v14 & 0x40) == 0 )
  {
    goto LABEL_190;
  }
  Info = PspCaptureCreateInfo(PreviousMode, (unsigned __int64)CreateInfo, (__int64)&Context.FltSave.XmmRegisters[1]);
  if ( Info < 0 )
  {
    goto LABEL_191;
  }
  v21 = 1;
  if ( (Context.Xmm1.High & 1) != 0 )
  {
    Info = ObpReferenceObjectByHandleWithTag(
             Context.FltSave.XmmRegisters[9].Low,
             128,
             (__int64)PsProcessType,
             PreviousMode,
             'rCsP',
             &Context.Dr3,
             0LL,
             0LL);
    if ( Info >= 0 )
    {
      Process = Context.Dr3;
      Context.FltSave.XmmRegisters[9].High = Context.Dr3;
      goto LABEL_34;
    }
LABEL_191:
    P1Home = Context.P1Home;
    goto LABEL_192;
  }
  Context.Dr3 = Process;
LABEL_34:
  Context.VectorRegister[5].High = PspEstimateNewProcessServerSilo(
                                     Process,
                                     Context.VectorRegister[2].Low,
                                     HIDWORD(Context.VectorRegister[2].High),
                                     v20);
  if ( (BYTE1(Context.Xmm2.Low) & 0xC) == 4
    && (Process != Context.Dr0 || (*(_DWORD *)(Context.Dr0 + 1532) & 0x1000) != 0) )
  {
    goto LABEL_190;
  }
  Info = PspReferenceTokenForNewProcess(
           Process,
           (void *)Context.FltSave.XmmRegisters[10].High,
           PreviousMode,
           &Context.FltSave.XmmRegisters[11].Low);
  if ( Info < 0 )
  {
    Context.FltSave.XmmRegisters[11].Low = 0LL;
    goto LABEL_191;
  }
  if ( Context.FltSave.XmmRegisters[10].High
    && SeQueryServerSiloToken((PACCESS_TOKEN)Context.FltSave.XmmRegisters[11].Low, (PESILO *)&Context.SegGs) >= 0
    && !PspIsSiloInSilo(*(__int64 *)&Context.SegGs, Context.VectorRegister[5].High) )
  {
    goto LABEL_190;
  }
  if ( (Context.Xmm1.High & 0x20) == 0 )
  {
    if ( Process == Context.Dr0
      && PreviousMode
      && !Context.Dr7
      && (Context.Xmm2.Low & 0xC00) == 0
      && SLOBYTE(Context.Xmm1.High) >= 0
      && (Context.FltSave.XmmRegisters[1].High & 0x20000) == 0
      && (Context.Xmm2.Low & 0x10) == 0 )
    {
      LOBYTE(Context.Xmm2.Low) &= ~4u;
      v39 = *(_BYTE *)(Process + 1530);
      BYTE5(Context.P1Home) = *(_BYTE *)(Context.Dr3 + 1529);
      v26 = *(_BYTE *)(Context.Dr3 + 1528);
      if ( (v14 & 0x40) != 0 && (v39 & 7) == 0 )
      {
        Info = -1073741790;
        goto LABEL_191;
      }
      Info = PspValidateCreateProcessProtection(
               Context.Dr0,
               (__int64)&Context.FltSave.XmmRegisters[1],
               PreviousMode,
               v14,
               (PS_PROTECTION)v39);
      if ( Info < 0 )
      {
        goto LABEL_191;
      }
      Context.Dr7 = 0LL;
      goto LABEL_123;
    }
LABEL_190:
    Info = -1073741811;
    goto LABEL_191;
  }
  v22 = (Context.FltSave.XmmRegisters[1].High & 0x20000) != 0 ? BYTE1(Context.Xmm1.Low) : 0;
  BYTE6(Context.P1Home) = v22;
  if ( (NtGlobalFlag & 0x40000) != 0 )
  {
    Context.Legacy[0] = (_M128A)*((_OWORD *)&Context.1 + 26);
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, Context.Legacy, 0x10u, 0LL, 0, 0LL);
  }
  if ( (v14 & 0x400000) != 0 && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, PreviousMode) )
  {
    goto LABEL_47;
  }
  Info = SeQuerySigningPolicy(
           (void *)Context.FltSave.XmmRegisters[11].Low,
           (UNICODE_STRING *)&Context.1 + 26,
           (v14 & 0x40) != 0,
           v22,
           (char *)&Context.P1Home + 4,
           (char *)&Context.P2Home + 1,
           (unsigned __int8 *)&Context.P1Home + 6);
  if ( Info < 0 )
  {
    goto LABEL_191;
  }
  if ( (v14 & 0x20000) != 0 )
  {
    LOBYTE(v23) = 8;
    LOBYTE(v24) = BYTE4(Context.P1Home);
    v25 = SeCompareSigningLevels(v24, v23);
    v26 = BYTE4(Context.P1Home);
    if ( !v25 )
    {
      v26 = 8;
    }
    BYTE4(Context.P1Home) = v26;
  }
  else
  {
    v26 = BYTE4(Context.P1Home);
  }
  LODWORD(Context.Rbp) = 48;
  Context.Rsi = 0LL;
  v27 = 1600;
  if ( PreviousMode != 1 )
  {
    v27 = 576;
  }
  LODWORD(Context.R8) = v27;
  Context.Rdi = (unsigned __int64)(&Context.1 + 1);
  *(_OWORD *)&Context.R9 = 0LL;
  Info = 0;
  if ( qword_140FD93D0 )
  {
    Info = guard_dispatch_icall_no_overrides(Context.FltSave.XmmRegisters[11].Low);
  }
  if ( Info < 0 )
  {
    goto LABEL_191;
  }
  Info = PspGetMemoryPartitionContext(
           Context.Dr3,
           v14,
           Context.VectorRegister[2].Low,
           HIDWORD(Context.VectorRegister[2].High),
           (PVOID *)&Context.Rcx);
  if ( Info < 0 )
  {
    goto LABEL_191;
  }
  Info = PspCreateUserProcessEcp((__int64)&Context.Rip, Context.FltSave.XmmRegisters[11].Low);
  if ( Info < 0 )
  {
    goto LABEL_191;
  }
  Info = IoCreateFileEx(
           (PHANDLE)&Context.FltSave.XmmRegisters[12],
           HIDWORD(Context.Xmm11.High) | 0x100020,
           (POBJECT_ATTRIBUTES)&Context.Rbp,
           (PIO_STATUS_BLOCK)&Context.Legacy[1],
           0LL,
           0x80u,
           FILE_SHARE_READ|FILE_SHARE_DELETE,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
           0LL,
           0,
           CreateFileTypeNone,
           0LL,
           0,
           (PIO_DRIVER_CREATE_CONTEXT)&Context.Rip);
  if ( Info < 0 && HIDWORD(Context.Xmm11.High) )
  {
    Info = IoCreateFileEx(
             (PHANDLE)&Context.FltSave.XmmRegisters[12],
             0x100020u,
             (POBJECT_ATTRIBUTES)&Context.Rbp,
             (PIO_STATUS_BLOCK)&Context.Legacy[1],
             0LL,
             0x80u,
             FILE_SHARE_READ|FILE_SHARE_DELETE,
             FILE_OPEN,
             FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0,
             (PIO_DRIVER_CREATE_CONTEXT)&Context.Rip);
  }
  if ( Info < 0 )
  {
    Context.FltSave.XmmRegisters[12].Low = 0LL;
    v28 = 1;
LABEL_66:
    PspUpdateCreateInfo(v28, (__int64)&Context.FltSave.XmmRegisters[1], 0LL);
    goto LABEL_191;
  }
  Context.Dr2 = 0LL;
  Info = ObReferenceObjectByHandle(
           (HANDLE)Context.FltSave.XmmRegisters[12].Low,
           0x100020u,
           (POBJECT_TYPE)IoFileObjectType,
           0,
           (PVOID *)&Context.Dr2,
           0LL);
  Context.FltSave.XmmRegisters[12].High = Context.Dr2;
  if ( Info >= 0 )
  {
    Context.Rdi = 0LL;
    v30 = 4 * HIBYTE(Context.P1Home) + 1;
    *(_DWORD *)&Context.SegGs = v30;
    if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() )
    {
      v31 = SeDuplicateTokenWithPredictedClaims(
              (void *)Context.FltSave.XmmRegisters[11].Low,
              (void *)Context.FltSave.XmmRegisters[12].High,
              Context.VectorRegister[3].High,
              (_DWORD *)Context.VectorRegister[4].Low,
              SHIDWORD(Context.VectorRegister[3].High),
              (PVOID *)&Context.Dr1);
      Info = v31;
      if ( v31 < 0 )
      {
        goto LABEL_191;
      }
      if ( Context.Dr1 )
      {
        LOBYTE(v32) = 1;
        LODWORD(Context.P1Home) = v32;
        LOBYTE(Context.P2Home) = 1;
      }
      else
      {
        LOBYTE(v31) = 0;
        LODWORD(Context.P1Home) = v31;
        LOBYTE(Context.P2Home) = 0;
        Context.Dr1 = Context.FltSave.XmmRegisters[11].Low;
      }
      v33 = *(_DWORD *)&Context.SegGs;
      LOBYTE(v34) = Context.SegGs;
      if ( (Context.VectorRegister[3].High & 8) == 0 )
      {
        goto LABEL_89;
      }
      v35 = PsDisableImpersonation(KeGetCurrentThread(), (PSE_IMPERSONATION_STATE)&Context.R14);
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        if ( v35 )
        {
          PsRestoreImpersonation(KeGetCurrentThread(), (PSE_IMPERSONATION_STATE)&Context.R14);
        }
LABEL_47:
        Info = -1073741727;
        goto LABEL_191;
      }
      if ( v35 )
      {
        PsRestoreImpersonation(KeGetCurrentThread(), (PSE_IMPERSONATION_STATE)&Context.R14);
      }
      v34 = v33 | 8;
      v26 = BYTE4(Context.P1Home);
    }
    else
    {
      if ( Context.VectorRegister[4].Low )
      {
        v36 = SeDuplicateTokenAndAddOriginClaim(
                Context.FltSave.XmmRegisters[11].Low,
                (_DWORD *)Context.VectorRegister[4].Low,
                SHIDWORD(Context.VectorRegister[3].High),
                (PVOID *)&Context.Dr1);
        P1Home_low = LOBYTE(Context.P1Home);
        if ( v36 >= 0 )
        {
          P1Home_low = 1;
        }
        LODWORD(Context.P1Home) = P1Home_low;
        LOBYTE(Context.P2Home) = P1Home_low;
      }
      else
      {
        LOBYTE(P1Home_low) = Context.P1Home;
      }
      LOBYTE(v34) = v30;
      *(_DWORD *)&Context.SegGs = v30;
      if ( (_BYTE)P1Home_low )
      {
        goto LABEL_89;
      }
      Context.Dr1 = Context.FltSave.XmmRegisters[11].Low;
      v34 = v30;
    }
    *(_DWORD *)&Context.SegGs = v34;
LABEL_89:
    Info = MmCreateSpecialImageSection(
             (__int64 *)&Context.FltSave.XmmRegisters[13],
             (__int64)&Context.Rbp,
             Context.Dr1,
             v26,
             Context.FltSave.XmmRegisters[12].Low,
             v34);
    if ( Info < 0 )
    {
LABEL_110:
      Context.FltSave.XmmRegisters[13].Low = 0LL;
      v28 = 2;
      goto LABEL_66;
    }
    while ( 1 )
    {
      Context.Dr2 = 0LL;
      Info = ObReferenceObjectByHandle(
               (HANDLE)Context.FltSave.XmmRegisters[13].Low,
               8u,
               MmSectionObjectType,
               0,
               (PVOID *)&Context.Dr2,
               0LL);
      Context.FltSave.XmmRegisters[14].Low = Context.Dr2;
      if ( Info < 0 )
      {
        Context.FltSave.XmmRegisters[14].Low = 0LL;
        goto LABEL_191;
      }
      v39 = BYTE6(Context.P1Home);
      LOBYTE(v38) = BYTE6(Context.P1Home);
      Info = PspGetProcessProtectionRequirementsFromImage(Context.Dr2, v38, (__int64)&Context.P2Home + 2);
      if ( Info < 0 )
      {
        goto LABEL_191;
      }
      if ( BYTE2(Context.P2Home) == v39 )
      {
        break;
      }
      Info = SeQuerySigningPolicy(
               (void *)Context.FltSave.XmmRegisters[11].Low,
               (UNICODE_STRING *)&Context.1 + 26,
               1,
               BYTE2(Context.P2Home),
               (char *)&Context.P1Home + 5,
               (char *)&Context.P2Home + 1,
               (unsigned __int8 *)&Context.P1Home + 6);
      if ( Info < 0 )
      {
        goto LABEL_191;
      }
      v42 = BYTE5(Context.P1Home);
      if ( BYTE5(Context.P1Home) == v26 )
      {
        v39 = BYTE6(Context.P1Home);
        break;
      }
      if ( (v26 & 0x30) != 0 && (BYTE5(Context.P1Home) & 0x30) != (v26 & 0x30) )
      {
        goto LABEL_190;
      }
      LOBYTE(v40) = v26;
      LOBYTE(v41) = BYTE5(Context.P1Home);
      if ( !(unsigned int)SeCompareSigningLevels(v41, v40) )
      {
        goto LABEL_190;
      }
      ObCloseHandle((HANDLE)Context.FltSave.XmmRegisters[13].Low, 0);
      ObfDereferenceObject((PVOID)Context.FltSave.XmmRegisters[14].Low);
      Context.FltSave.XmmRegisters[13].Low = 0LL;
      Context.FltSave.XmmRegisters[14].Low = 0LL;
      v26 = v42;
      Info = MmCreateSpecialImageSection(
               (__int64 *)&Context.FltSave.XmmRegisters[13],
               (__int64)&Context.Rbp,
               Context.Dr1,
               v42,
               Context.FltSave.XmmRegisters[12].Low,
               Context.SegGs);
      if ( Info < 0 )
      {
        goto LABEL_110;
      }
    }
    Info = PspValidateCreateProcessProtection(
             Context.Dr0,
             (__int64)&Context.FltSave.XmmRegisters[1],
             PreviousMode,
             v14,
             (PS_PROTECTION)v39);
    if ( Info < 0 )
    {
      goto LABEL_191;
    }
    if ( (v14 & 0x40000) != 0
      || (v39 & 7) != 1
      && PspCheckForInvalidAccessByProtection(PreviousMode, *(PS_PROTECTION *)(Context.Dr0 + 1530), (PS_PROTECTION)v39) )
    {
      LOBYTE(Context.Xmm2.Low) |= 8u;
    }
    PspGetProcessParameterOverrides((__int64)&Context.FltSave.XmmRegisters[1], Context.Rcx);
    Info = PspCaptureProcessParameters(PreviousMode, Context.Dr7, (__int64)&Context.FltSave.XmmRegisters[1]);
    if ( Info < 0 )
    {
      LOBYTE(Context.Xmm2.Low) &= ~4u;
      goto LABEL_191;
    }
    Context.Dr7 = (unsigned __int64)&v66;
    BYTE5(Context.P1Home) = BYTE1(Context.P2Home);
LABEL_123:
    Info = PspAllocateProcess(
             Context.Dr3,
             PreviousMode,
             Context.Rdx,
             v39,
             v26,
             SBYTE5(Context.P1Home),
             (void *)Context.FltSave.XmmRegisters[14].Low,
             (void *)Context.FltSave.XmmRegisters[11].Low,
             v14,
             0,
             (__int64)&Context.FltSave.XmmRegisters[1],
             Context.FltSave.XmmRegisters[10].High != 0,
             (PVOID)Context.Rcx,
             &Context.P5Home,
             &Context.P3Home);
    if ( Info < 0 )
    {
      goto LABEL_191;
    }
    v43 = Context.FltSave.XmmRegisters[14].Low != 0 ? 1048587 : 1048603;
    v44 = *(_DWORD *)(Context.P3Home + 1876) & 0x4000;
    Context.Rdx = v44 != 0 ? 0x800 : 0;
    if ( v44 )
    {
      v43 |= 0x100040u;
    }
    RtlGetExtendedContextLength2(v43, (PULONG)&Context.SegCs, v44 != 0 ? 0x800 : 0);
    Context.Dr2 = 0LL;
    if ( HIBYTE(Context.P1Home) )
    {
      Dr7 = 0LL;
    }
    else
    {
      v45 = *(unsigned int *)&Context.SegCs + 15LL;
      if ( v45 <= *(unsigned int *)&Context.SegCs )
      {
        v45 = 0xFFFFFFFFFFFFFF0LL;
      }
      v46 = alloca(v45 & 0xFFFFFFFFFFFFFFF0uLL);
      Context.Dr2 = (unsigned __int64)&Context;
      memset_0(&Context, 0, *(unsigned int *)&Context.SegCs);
      RtlInitializeExtendedContext2(&Context, v43, (PCONTEXT_EX *)&Context.R11, Context.Rdx);
      if ( Context.FltSave.XmmRegisters[14].Low )
      {
        High_high = HIDWORD(Context.Xmm15.High);
        if ( !*(_QWORD *)(Context.P3Home + 784) )
        {
          High_high = *(_QWORD *)(Context.P3Home + 736);
        }
        PspCreateUserContext((__int64)&Context, 1, qword_140FC8480, Context.FltSave.XmmRegisters[4].High, High_high);
      }
      else
      {
        Info = PspGetContextThreadInternal(Context.Dr6, (__int64)&Context, 0, 1, 1);
        if ( Info < 0 )
        {
          PspUnlockProcessExclusive(Context.P3Home, Context.Dr6);
          PspRundownSingleProcess((char *)Context.P3Home, 0);
          goto LABEL_191;
        }
        Context.Rax = 297LL;
      }
      Context.FltSave.FloatRegisters[2].Low = (unsigned __int64)&Context.FltSave.FloatRegisters[4];
      Dr7 = Context.Dr7;
    }
    ObfReferenceObjectWithTag((PVOID)Context.P3Home, 'rCsP');
    if ( Dr7 )
    {
      *(_BYTE *)Dr7 = 0;
      High = Context.FltSave.XmmRegisters[5].High;
      if ( Context.FltSave.XmmRegisters[5].High < 0x40000uLL )
      {
        High = 0x40000LL;
      }
      *(_QWORD *)(Dr7 + 24) = High;
      *(_QWORD *)(Dr7 + 16) = Context.FltSave.XmmRegisters[6].Low;
      *(_QWORD *)(Dr7 + 8) = LODWORD(Context.Xmm5.Low);
    }
    *(_DWORD *)&Context.SegCs = 0;
    PspMapThreadCreationFlags(ThreadFlags, (int *)&Context.P4Home);
    if ( LOBYTE(Context.P5Home) )
    {
      *(_DWORD *)&Context.SegCs = 2;
      LODWORD(Context.P4Home) |= 0x10u;
    }
    if ( BYTE1(Context.P5Home) )
    {
      v14 |= 0x400u;
    }
    if ( HIBYTE(Context.P1Home) )
    {
      LODWORD(Context.P4Home) |= 0x400u;
    }
    LODWORD(Context.P4Home) |= 0x60u;
    Info = PspAllocateThread(
             Context.P3Home,
             Context.R12,
             PreviousMode,
             (__int64)&Context.FltSave.XmmRegisters[1],
             Context.Dr2,
             &Context.FltSave.FloatRegisters[2].Low,
             0LL,
             0LL,
             (int *)&Context.P4Home,
             &Context.Rax,
             (_BYTE *)Dr7,
             (__int64)v63);
    if ( Info < 0 )
    {
      PspUnlockProcessExclusive(Context.P3Home, Context.Dr6);
      PspRundownSingleProcess((char *)Context.P3Home, 0);
      P1Home = Context.P1Home;
LABEL_176:
      ObfDereferenceObjectWithTag((PVOID)Context.P3Home, 'rCsP');
LABEL_192:
      if ( Context.FltSave.XmmRegisters[12].High && qword_140F05130 )
      {
        guard_dispatch_icall_no_overrides(Context.FltSave.XmmRegisters[12].High);
      }
      goto LABEL_195;
    }
    Dr0 = Context.Dr0;
    if ( PsTestProtectedProcessIncompatibility(
           PreviousMode,
           (PS_PROTECTION *)Context.Dr0,
           (PS_PROTECTION *)Context.P3Home) )
    {
      Feature_ID51912085__private_IsEnabledPreCheck();
      if ( (Context.P6Home & 0x2000000) != 0 )
      {
        v51 = Context.P6Home & 0xFDFFFFFF | ~*(_DWORD *)&RtlProtectedAccess2[12 * ((unsigned __int64)v39 >> 4) + 4] & 0x1FFFFF;
        LODWORD(Context.P6Home) = v51;
        if ( !Context.FltSave.XmmRegisters[9].High || Dr0 == Context.FltSave.XmmRegisters[9].High )
        {
          LODWORD(Context.P6Home) = v51 | 1;
        }
      }
      if ( (Context.ContextFlags & 0x2000000) != 0 )
      {
        v52 = Context.ContextFlags & 0xFDFFFFFF | ~*(_DWORD *)&RtlProtectedAccess2[12 * ((unsigned __int64)v39 >> 4) + 8] & 0x1FFFFF;
        Context.ContextFlags = v52;
        if ( !Context.FltSave.XmmRegisters[9].High || Dr0 == Context.FltSave.XmmRegisters[9].High )
        {
          Context.ContextFlags = v52 | 1;
        }
      }
    }
    if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
    {
      Info = SeAdjustAntiTamperCreatorAccess((struct _KTHREAD *)Context.P3Home, PreviousMode, (int *)&Context.P6Home);
      if ( Info < 0
        || (Info = SeAdjustAntiTamperCreatorAccess(
                     (struct _KTHREAD *)Context.Rax,
                     PreviousMode,
                     (int *)&Context.ContextFlags),
            Info < 0) )
      {
        PspUnlockProcessExclusive(Context.P3Home, Context.Dr6);
        PspRundownSingleProcess((char *)Context.P3Home, 0);
LABEL_162:
        P1Home = Context.P1Home;
LABEL_175:
        ObfDereferenceObject((PVOID)Context.Rax);
        goto LABEL_176;
      }
    }
    if ( Context.FltSave.XmmRegisters[14].High )
    {
      v53 = (unsigned __int16 *)(Context.FltSave.XmmRegisters[14].High + 112);
    }
    else
    {
      v53 = 0LL;
    }
    inserted = PspInsertProcess(
                 (_QWORD *)Context.P3Home,
                 Context.Dr3,
                 Context.P6Home,
                 v14,
                 (HANDLE)Context.FltSave.XmmRegisters[10].Low,
                 Context.SegCs,
                 v53,
                 (struct _ACCESS_STATE *)&Context.VectorRegister[17]);
    Info = PspInsertThread(
             (_QWORD *)Context.Rax,
             Context.P3Home,
             &Context.FltSave.FloatRegisters[4].Low,
             &Context.P4Home,
             Context.ContextFlags,
             (_BYTE *)Dr7,
             (__int64)&Context.FltSave.XmmRegisters[1],
             0LL,
             (__int64)v63,
             (_QWORD *)Context.Rbx,
             (_OWORD *)Context.FltSave.XmmRegisters[2].High);
    KiLeaveCriticalRegionUnsafe(Context.Dr6);
    if ( inserted < 0 )
    {
      PspRundownSingleProcess((char *)Context.P3Home, 0);
      Info = inserted;
      goto LABEL_162;
    }
    if ( Info >= 0 )
    {
      ProcessServerSilo = PsGetProcessServerSilo(Context.P3Home);
      if ( ProcessServerSilo == Context.VectorRegister[5].High )
      {
        Info = PspCreateObjectHandle(
                 (void *)Context.P3Home,
                 (__int64)&Context.VectorRegister[17],
                 (struct _OBJECT_TYPE *)PsProcessType);
        if ( Info < 0 )
        {
          P1Home = Context.P1Home;
        }
        else
        {
          v56 = (_OWORD *)Context.FltSave.XmmRegisters[3].High;
          if ( Context.FltSave.XmmRegisters[3].High )
          {
            *(_OWORD *)Context.FltSave.XmmRegisters[3].High = *(_OWORD *)&Context.Xmm4.High;
            v56[1] = *(_OWORD *)&Context.Xmm5.High;
            v56[2] = *(_OWORD *)&Context.Xmm6.High;
            v56[3] = *(_OWORD *)&Context.Xmm7.High;
          }
          *(_QWORD *)Context.Rsp = Handle;
          v57 = Context.Dr0;
          P1Home = Context.P1Home;
          Info = PspUpdateCreateInfo(6, (__int64)&Context.FltSave.XmmRegisters[1], Context.P3Home);
          if ( Info >= 0 )
          {
            goto LABEL_173;
          }
          if ( (v60 & 0x200) != 0 || (v58 = 1, (*(_DWORD *)(v57 + 1532) & 0x1000) != 0) )
          {
            v58 = 0;
          }
          ObCloseHandle(Handle, v58);
        }
        if ( (v64 & 0x200) != 0 || (*(_DWORD *)(Context.Dr0 + 1532) & 0x1000) != 0 )
        {
          v21 = 0;
        }
        ObCloseHandle(v65, v21);
LABEL_173:
        SeDeleteAccessState((__int64)&Context.VectorRegister[17]);
        if ( Info < 0 )
        {
          PsTerminateProcess((volatile signed __int32 *)Context.P3Home, Info);
        }
        goto LABEL_175;
      }
      Info = -1073741267;
    }
    P1Home = Context.P1Home;
    goto LABEL_173;
  }
  Context.FltSave.XmmRegisters[12].High = 0LL;
  P1Home = Context.P1Home;
LABEL_195:
  PspDeleteMemoryPartitionContext((void *)Context.Rcx);
  PspDeleteCreateProcessContext((__int64)&Context.FltSave.XmmRegisters[1]);
  if ( Context.Header[0].Low )
  {
    FsRtlFreeExtraCreateParameterList((PECP_LIST)Context.Header[0].Low);
  }
  if ( P1Home )
  {
    ObfDereferenceObject((PVOID)Context.Dr1);
  }
  return Info;
}
