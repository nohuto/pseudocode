/*
 * XREFs of PsOpenProcess
 * Callers:
 *     NtAlpcOpenSenderProcess
 *     NtOpenProcess
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     EtwWriteTransfer
 *     ExRaiseDatatypeMisalignment
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     PsGetProcessId
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspIsTamperProtectedProcess
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsOpenProcess(
        unsigned __int64 a1,
        int a2,
        OBJECT_ATTRIBUTES *a3,
        _OWORD *a4,
        char a5,
        KPROCESSOR_MODE a6)
{
  PEPROCESS v10; // rdi
  unsigned __int64 v11; // rcx
  bool v12; // cl
  ULONG v13; // r14d
  char v14; // al
  KPROCESSOR_MODE AccessMode; // r13
  int v16; // r14d
  int v17; // ebx
  PETHREAD v18; // rbx
  int v19; // r15d
  KPROCESSOR_MODE v20; // bl
  NTSTATUS v21; // eax
  char v24; // [rsp+42h] [rbp-2F6h] BYREF
  KPROCESSOR_MODE v25; // [rsp+43h] [rbp-2F5h] BYREF
  int v26; // [rsp+44h] [rbp-2F4h]
  PEPROCESS Process; // [rsp+48h] [rbp-2F0h] BYREF
  ULONG HandleAttributes; // [rsp+50h] [rbp-2E8h]
  int v29; // [rsp+54h] [rbp-2E4h]
  int v30; // [rsp+58h] [rbp-2E0h] BYREF
  int v31; // [rsp+60h] [rbp-2D8h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-2D0h] BYREF
  int Flink; // [rsp+70h] [rbp-2C8h]
  unsigned int ProcessId; // [rsp+74h] [rbp-2C4h] BYREF
  PETHREAD Thread; // [rsp+78h] [rbp-2C0h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-2B8h] BYREF
  HANDLE ThreadId[2]; // [rsp+88h] [rbp-2B0h]
  __int64 v38; // [rsp+98h] [rbp-2A0h] BYREF
  _QWORD *v39; // [rsp+A0h] [rbp-298h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A8h] [rbp-290h] BYREF
  struct _ACCESS_STATE PassedAccessState; // [rsp+C0h] [rbp-278h] BYREF
  _QWORD v42[28]; // [rsp+160h] [rbp-1D8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43; // [rsp+240h] [rbp-F8h] BYREF
  int *v44; // [rsp+250h] [rbp-E8h]
  __int64 v45; // [rsp+258h] [rbp-E0h]
  int *v46; // [rsp+260h] [rbp-D8h]
  __int64 v47; // [rsp+268h] [rbp-D0h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+270h] [rbp-C8h] BYREF
  void *v49; // [rsp+280h] [rbp-B8h]
  int v50; // [rsp+288h] [rbp-B0h]
  int v51; // [rsp+28Ch] [rbp-ACh]
  unsigned int *p_ProcessId; // [rsp+290h] [rbp-A8h]
  __int64 v53; // [rsp+298h] [rbp-A0h]
  int *v54; // [rsp+2A0h] [rbp-98h]
  __int64 v55; // [rsp+2A8h] [rbp-90h]
  int *v56; // [rsp+2B0h] [rbp-88h]
  __int64 v57; // [rsp+2B8h] [rbp-80h]
  char *v58; // [rsp+2C0h] [rbp-78h]
  int v59; // [rsp+2C8h] [rbp-70h]
  int v60; // [rsp+2CCh] [rbp-6Ch]
  KPROCESSOR_MODE *v61; // [rsp+2D0h] [rbp-68h]
  int v62; // [rsp+2D8h] [rbp-60h]
  int v63; // [rsp+2DCh] [rbp-5Ch]
  __int64 *v64; // [rsp+2E0h] [rbp-58h]
  __int64 v65; // [rsp+2E8h] [rbp-50h]

  v39 = (_QWORD *)a1;
  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v42, 0, sizeof(v42));
  *(_OWORD *)ThreadId = 0LL;
  Handle = 0LL;
  v26 = 0;
  v29 = 0;
  v10 = 0LL;
  Process = 0LL;
  Flink = -1;
  if ( a5 )
  {
    v11 = 0x7FFFFFFF0000LL;
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      v11 = a1;
    }
    *(_QWORD *)v11 = *(_QWORD *)v11;
    if ( ((unsigned __int8)a3 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v12 = a3->ObjectName != 0LL;
    v13 = a3->Attributes & 0x1DF2;
    HandleAttributes = v13;
    if ( a4 )
    {
      if ( ((unsigned __int8)a4 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *(_OWORD *)ThreadId = *a4;
      v14 = 1;
      v13 = HandleAttributes;
    }
    else
    {
      v14 = 0;
    }
    AccessMode = a6;
    v10 = Process;
  }
  else
  {
    v12 = a3->ObjectName != 0LL;
    v16 = 73714;
    AccessMode = a6;
    if ( a6 )
    {
      v16 = 7666;
    }
    v13 = a3->Attributes & v16;
    HandleAttributes = v13;
    if ( a4 )
    {
      *(_OWORD *)ThreadId = *a4;
      v14 = 1;
    }
    else
    {
      v14 = 0;
    }
  }
  if ( v12 || !v14 )
  {
    v17 = -1073741776;
    goto LABEL_53;
  }
  if ( ThreadId[1] )
  {
    Thread = 0LL;
    v17 = PsLookupThreadByThreadId(ThreadId[1], &Thread);
    if ( v17 < 0 )
    {
      goto LABEL_53;
    }
    v18 = Thread;
    if ( (HANDLE)Thread[1].CycleTime != ThreadId[0] )
    {
      ObfDereferenceObject(Thread);
      v17 = -1073741813;
      goto LABEL_53;
    }
    v10 = Thread->Process;
    ObfReferenceObjectWithTag(v10, 'tlfD');
    Process = v10;
    ObfDereferenceObject(v18);
  }
  else
  {
    v17 = PsLookupProcessByProcessId(ThreadId[0], &Process);
    v10 = Process;
    if ( v17 < 0 )
    {
      goto LABEL_53;
    }
  }
  Flink = (int)v10[1].Header.WaitListHead.Flink;
  v19 = 0;
  v17 = SeCreateAccessState(&PassedAccessState, v42, a2, (_DWORD *)PsProcessType + 19);
  if ( v17 < 0 )
  {
LABEL_42:
    v26 = 0;
    goto LABEL_53;
  }
  v26 = 1;
  v29 = 1;
  while ( 1 )
  {
    if ( (v13 & 0x400) == 0 || (v20 = 1, v19) )
    {
      v20 = AccessMode;
    }
    if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, v20) || PspIsTamperProtectedProcess((__int64)v10) )
      {
        goto LABEL_37;
      }
    }
    else if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, v20) )
    {
      goto LABEL_37;
    }
    PassedAccessState.PreviouslyGrantedAccess |= (PassedAccessState.RemainingDesiredAccess & 0x2000000) != 0
                                               ? 0x1FFFFFu
                                               : PassedAccessState.RemainingDesiredAccess;
    PassedAccessState.RemainingDesiredAccess = 0;
LABEL_37:
    v21 = ObOpenObjectByPointer(v10, v13, &PassedAccessState, 0, (POBJECT_TYPE)PsProcessType, AccessMode, &Handle);
    v17 = v21;
    if ( v21 >= 0 )
    {
      break;
    }
    if ( (v13 & 0x400) == 0 || v21 != STATUS_ACCESS_DENIED || v19 )
    {
      goto LABEL_53;
    }
    v19 = v26;
    SeDeleteAccessState((__int64)&PassedAccessState);
    v17 = SeCreateAccessState(&PassedAccessState, v42, a2, (_DWORD *)PsProcessType + 19);
    if ( v17 < 0 )
    {
      goto LABEL_42;
    }
  }
  if ( v19
    && (unsigned int)dword_140E086B0 > 5
    && (qword_140E086C0 & 0x400000000000LL) != 0
    && (qword_140E086C8 & 0x400000000000LL) == qword_140E086C8 )
  {
    ProcessId = (unsigned int)PsGetProcessId(v10);
    p_ProcessId = &ProcessId;
    v53 = 4LL;
    v30 = a2;
    v54 = &v30;
    v55 = 4LL;
    v31 = v13;
    v56 = &v31;
    v57 = 4LL;
    v24 = a5;
    v58 = &v24;
    v59 = v26;
    v60 = 0;
    v25 = AccessMode;
    v61 = &v25;
    v62 = v26;
    v63 = 0;
    v38 = 0x1000000LL;
    v64 = &v38;
    v65 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Ptr = (ULONGLONG)off_140E086B8;
    UserData.Size = *(unsigned __int16 *)off_140E086B8;
    UserData.Reserved = 2;
    v49 = &unk_140052F58;
    v50 = 131;
    v51 = v26;
    v32 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E086D0, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
    v10 = Process;
  }
  *v39 = Handle;
LABEL_53:
  v30 = v17;
  v31 = a2;
  v32 = Flink;
  v43.Ptr = (ULONGLONG)&v32;
  *(_QWORD *)&v43.Size = 4LL;
  v44 = &v31;
  v45 = 4LL;
  v46 = &v30;
  v47 = 4LL;
  EtwWrite(EtwApiCallsProvRegHandle, &KERNEL_AUDIT_API_OPENPROCESS, 0LL, 3u, &v43);
  if ( v26 )
  {
    SeDeleteAccessState((__int64)&PassedAccessState);
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return (unsigned int)v17;
}
