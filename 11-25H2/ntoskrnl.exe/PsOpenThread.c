/*
 * XREFs of PsOpenThread
 * Callers:
 *     NtAlpcOpenSenderThread
 *     NtOpenThread
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     EtwWriteTransfer
 *     ExRaiseDatatypeMisalignment
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     IoThreadToProcess
 *     memset_0
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     PsGetThreadId
 *     PsLookupThreadByThreadId
 *     PspIsTamperProtectedProcess
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsOpenThread(
        unsigned __int64 a1,
        int a2,
        PCOBJECT_ATTRIBUTES a3,
        _OWORD *a4,
        char a5,
        KPROCESSOR_MODE AccessMode)
{
  int v8; // r12d
  int v10; // r15d
  unsigned __int64 v11; // rcx
  bool v12; // cl
  ULONG v13; // r13d
  char v14; // al
  int v15; // r13d
  HANDLE CycleTime; // r14
  int v17; // ebx
  bool v18; // zf
  KPROCESSOR_MODE v19; // r15
  struct _KTHREAD *v20; // rdi
  PEPROCESS v21; // rax
  int v23; // edi
  char v25; // [rsp+42h] [rbp-306h] BYREF
  KPROCESSOR_MODE v26; // [rsp+43h] [rbp-305h] BYREF
  unsigned int v27; // [rsp+44h] [rbp-304h]
  ULONG HandleAttributes; // [rsp+48h] [rbp-300h]
  unsigned int v29; // [rsp+50h] [rbp-2F8h] BYREF
  int v30; // [rsp+58h] [rbp-2F0h] BYREF
  int v31; // [rsp+60h] [rbp-2E8h] BYREF
  _QWORD *v32; // [rsp+68h] [rbp-2E0h] BYREF
  HANDLE ThreadId[2]; // [rsp+70h] [rbp-2D8h]
  PETHREAD v34; // [rsp+80h] [rbp-2C8h] BYREF
  PETHREAD Thread; // [rsp+88h] [rbp-2C0h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-2B8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-2B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-2A8h] BYREF
  struct _ACCESS_STATE PassedAccessState; // [rsp+B0h] [rbp-298h] BYREF
  _QWORD v40[28]; // [rsp+150h] [rbp-1F8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v41; // [rsp+230h] [rbp-118h] BYREF
  int *v42; // [rsp+240h] [rbp-108h]
  __int64 v43; // [rsp+248h] [rbp-100h]
  int *v44; // [rsp+250h] [rbp-F8h]
  __int64 v45; // [rsp+258h] [rbp-F0h]
  unsigned int *v46; // [rsp+260h] [rbp-E8h]
  __int64 v47; // [rsp+268h] [rbp-E0h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+270h] [rbp-D8h] BYREF
  __int16 *v49; // [rsp+280h] [rbp-C8h]
  int v50; // [rsp+288h] [rbp-C0h]
  int v51; // [rsp+28Ch] [rbp-BCh]
  unsigned int *v52; // [rsp+290h] [rbp-B8h]
  __int64 v53; // [rsp+298h] [rbp-B0h]
  int *v54; // [rsp+2A0h] [rbp-A8h]
  __int64 v55; // [rsp+2A8h] [rbp-A0h]
  int *v56; // [rsp+2B0h] [rbp-98h]
  __int64 v57; // [rsp+2B8h] [rbp-90h]
  _QWORD **v58; // [rsp+2C0h] [rbp-88h]
  __int64 v59; // [rsp+2C8h] [rbp-80h]
  char *v60; // [rsp+2D0h] [rbp-78h]
  __int64 v61; // [rsp+2D8h] [rbp-70h]
  KPROCESSOR_MODE *v62; // [rsp+2E0h] [rbp-68h]
  __int64 v63; // [rsp+2E8h] [rbp-60h]
  __int64 *v64; // [rsp+2F0h] [rbp-58h]
  __int64 v65; // [rsp+2F8h] [rbp-50h]

  v8 = a2;
  v32 = (_QWORD *)a1;
  Handle = 0LL;
  v34 = 0LL;
  *(_OWORD *)ThreadId = 0LL;
  memset_0(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset_0(v40, 0, sizeof(v40));
  v10 = 0;
  v27 = 0;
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
  }
  else
  {
    v12 = a3->ObjectName != 0LL;
    v15 = 73714;
    if ( AccessMode )
    {
      v15 = 7666;
    }
    v13 = a3->Attributes & v15;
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
    LODWORD(CycleTime) = ThreadId[0];
  }
  else
  {
    CycleTime = ThreadId[0];
    while ( 1 )
    {
      v17 = SeCreateAccessState(&PassedAccessState, v40, v8, (_DWORD *)PsThreadType + 19);
      if ( v17 < 0 )
      {
        break;
      }
      if ( (v13 & 0x400) == 0 || (v18 = v10 == 0, v19 = 1, !v18) )
      {
        v19 = AccessMode;
      }
      if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
        && SeSinglePrivilegeCheck(SeDebugPrivilege, v19) )
      {
        if ( (PassedAccessState.RemainingDesiredAccess & 0x2000000) != 0 )
        {
          PassedAccessState.PreviouslyGrantedAccess |= 0x1FFFFFu;
        }
        else
        {
          PassedAccessState.PreviouslyGrantedAccess |= PassedAccessState.RemainingDesiredAccess;
        }
        PassedAccessState.RemainingDesiredAccess = 0;
      }
      if ( CycleTime )
      {
        Thread = 0LL;
        v17 = PsLookupThreadByThreadId(ThreadId[1], &Thread);
        if ( v17 < 0 )
        {
          goto LABEL_31;
        }
        v20 = Thread;
        if ( (HANDLE)Thread[1].CycleTime != CycleTime )
        {
          ObfDereferenceObject(Thread);
          v17 = -1073741813;
LABEL_31:
          SeDeleteAccessState((__int64)&PassedAccessState);
          break;
        }
        v34 = Thread;
      }
      else
      {
        v17 = PsLookupThreadByThreadId(ThreadId[1], &v34);
        if ( v17 < 0 )
        {
          goto LABEL_31;
        }
        v20 = v34;
        CycleTime = (HANDLE)v34[1].CycleTime;
        ThreadId[0] = CycleTime;
      }
      if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( SeSinglePrivilegeCheck(SeDebugPrivilege, v19) )
        {
          v21 = IoThreadToProcess(v20);
          if ( !PspIsTamperProtectedProcess((__int64)v21) )
          {
            if ( (PassedAccessState.RemainingDesiredAccess & 0x2000000) != 0 )
            {
              PassedAccessState.PreviouslyGrantedAccess |= 0x1FFFFFu;
            }
            else
            {
              PassedAccessState.PreviouslyGrantedAccess |= PassedAccessState.RemainingDesiredAccess;
            }
            PassedAccessState.RemainingDesiredAccess = 0;
          }
        }
      }
      v17 = ObOpenObjectByPointer(v20, v13, &PassedAccessState, 0, (POBJECT_TYPE)PsThreadType, AccessMode, &Handle);
      SeDeleteAccessState((__int64)&PassedAccessState);
      ObfDereferenceObject(v20);
      if ( v17 >= 0 )
      {
        *v32 = Handle;
        if ( v27
          && (unsigned int)dword_140E086B0 > 5
          && (qword_140E086C0 & 0x400000000000LL) != 0
          && (qword_140E086C8 & 0x400000000000LL) == qword_140E086C8 )
        {
          v29 = (unsigned int)PsGetThreadId(v20);
          v52 = &v29;
          v53 = 4LL;
          v30 = (int)CycleTime;
          v54 = &v30;
          v55 = 4LL;
          v23 = a2;
          v31 = a2;
          v56 = &v31;
          v57 = 4LL;
          LODWORD(v32) = v13;
          v58 = &v32;
          v59 = 4LL;
          v25 = a5;
          v60 = &v25;
          v61 = 1LL;
          v26 = AccessMode;
          v62 = &v26;
          v63 = 1LL;
          v37 = 0x1000000LL;
          v64 = &v37;
          v65 = 8LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 5;
          EventDescriptor.Keyword = 0x400000000000LL;
          UserData.Ptr = (ULONGLONG)off_140E086B8;
          UserData.Size = *(unsigned __int16 *)off_140E086B8;
          UserData.Reserved = 2;
          v49 = word_140052EBA;
          v50 = 146;
          v51 = 1;
          v27 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwWriteTransfer(qword_140E086D0, &EventDescriptor, 0LL, 0LL, 9u, &UserData);
          LODWORD(CycleTime) = ThreadId[0];
          goto LABEL_57;
        }
        break;
      }
      if ( (v13 & 0x400) == 0 || v17 != -1073741790 || v27 )
      {
        break;
      }
      v10 = 1;
      v27 = 1;
      v8 = a2;
    }
  }
  v23 = a2;
LABEL_57:
  v29 = v17;
  v30 = v23;
  v31 = (int)ThreadId[1];
  LODWORD(v32) = (_DWORD)CycleTime;
  v41.Ptr = (ULONGLONG)&v32;
  *(_QWORD *)&v41.Size = 4LL;
  v42 = &v31;
  v43 = 4LL;
  v44 = &v30;
  v45 = 4LL;
  v46 = &v29;
  v47 = 4LL;
  EtwWrite(EtwApiCallsProvRegHandle, &KERNEL_AUDIT_API_OPENTHREAD, 0LL, 4u, &v41);
  return (unsigned int)v17;
}
