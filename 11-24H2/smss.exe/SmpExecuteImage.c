/*
 * XREFs of SmpExecuteImage
 * Callers:
 *     SmpExecuteCommand
 *     SmpInvokeAutoChk
 *     SmpLoadSubSystem
 *     SmpStartServerSilo
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystem
 *     SmscpLoadSubSystemsForMuSession
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmLogFailureInt
 *     SmpGetProcessId
 *     SmpInternalLogFailure
 *     SmpLogFailureString
 *     SmpSelectNodeNumber
 */

__int64 __fastcall SmpExecuteImage(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        __int64 a4,
        ULONGLONG a5,
        int a6,
        PRTL_USER_PROCESS_INFORMATION ProcessInformation)
{
  PRTL_USER_PROCESS_INFORMATION v7; // r15
  PWCH v8; // rdi
  NTSTATUS v10; // ebx
  ULONG v11; // ecx
  USHORT v12; // r12
  NTSTATUS v13; // esi
  HANDLE ProcessHandle; // rcx
  NTSTATUS v15; // eax
  int v16; // ecx
  PWCH v17; // rbx
  USHORT Length; // ax
  PWCH v20; // rsi
  __int64 v21; // rcx
  signed __int64 v22; // rsi
  _WORD *v23; // rdx
  __int16 v24; // ax
  _WORD *v25; // rax
  HANDLE v26; // rcx
  __int64 ProcessId; // rax
  __int64 v28; // rcx
  signed __int64 v29; // rbx
  _WORD *v30; // rdx
  __int16 v31; // ax
  _WORD *v32; // rax
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // [rsp+68h] [rbp-98h] BYREF
  __int16 v35; // [rsp+70h] [rbp-90h] BYREF
  int v36; // [rsp+74h] [rbp-8Ch] BYREF
  _RTL_USER_PROCESS_EXTENDED_PARAMETERS ProcessExtendedParameters; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v38[6]; // [rsp+B0h] [rbp-50h] BYREF
  int v39; // [rsp+110h] [rbp+10h]
  _BYTE v40[64]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v41[160]; // [rsp+160h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+200h] [rbp+100h] BYREF
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+210h] [rbp+110h] BYREF
  __int128 v44; // [rsp+220h] [rbp+120h]
  PWCH Buffer; // [rsp+230h] [rbp+130h]
  int v46; // [rsp+238h] [rbp+138h]
  int v47; // [rsp+23Ch] [rbp+13Ch]

  v7 = (PRTL_USER_PROCESS_INFORMATION)v38;
  v8 = 0LL;
  v36 = 0;
  UserData.Ptr = a5;
  *(HANDLE *)((char *)&ProcessExtendedParameters.DebugPort + 4) = 0LL;
  v39 = 0;
  HIDWORD(ProcessExtendedParameters.TokenHandle) = 0;
  if ( ProcessInformation )
  {
    v7 = ProcessInformation;
  }
  memset(&ProcessExtendedParameters.NodeNumber + 1, 0, 32);
  ProcessParameters = 0LL;
  memset(v38, 0, sizeof(v38));
  v10 = RtlCreateProcessParametersEx(
          &ProcessParameters,
          NtImagePathName,
          0LL,
          CurrentDirectory,
          CommandLine,
          SmpDefaultEnvironment,
          0LL,
          0LL,
          0LL,
          0LL,
          1u);
  if ( v10 >= 0 )
  {
    v11 = SmpDebug;
    if ( (a6 & 1) != 0 )
    {
      v11 = 1;
    }
    ProcessParameters->DebugFlags = v11;
    if ( (a6 & 0x400) != 0 )
    {
      ProcessParameters->Flags |= 0x40000u;
      v12 = SmpSelectNodeNumber() + 1;
    }
    else
    {
      v12 = 0;
    }
    if ( (a6 & 0x1000) != 0 )
    {
      ProcessParameters->Flags |= 0x400000u;
    }
    if ( (a6 & 0x4000) != 0 )
    {
      ProcessParameters->Flags |= 0x800000u;
    }
    if ( (a6 & 0x8000) != 0 )
    {
      ProcessParameters->Flags |= 0x80000000;
    }
    v33 = a6;
    ProcessParameters->Flags |= 0x20000u;
    v7->Length = 104;
    if ( SmpTraceHandle && EtwEventEnabled(SmpTraceHandle, &SmssEvt_ExecuteImage_Start) )
    {
      Length = NtImagePathName->Length;
      v46 = NtImagePathName->Length;
      v35 = Length >> 1;
      v43.Ptr = (ULONGLONG)&v33;
      *(_QWORD *)&v44 = &v35;
      Buffer = NtImagePathName->Buffer;
      *(_QWORD *)&v43.Size = 4LL;
      *((_QWORD *)&v44 + 1) = 2LL;
      v47 = 0;
      EtwEventWrite(SmpTraceHandle, &SmssEvt_ExecuteImage_Start, 3u, &v43);
    }
    ProcessExtendedParameters.Version = 1;
    ProcessExtendedParameters.JobHandle = (HANDLE)UserData.Ptr;
    ProcessExtendedParameters.NodeNumber = v12;
    memset(&ProcessExtendedParameters.NodeNumber + 1, 0, 44);
    v13 = RtlCreateUserProcessEx(NtImagePathName, ProcessParameters, (a6 & 0x400) != 0, &ProcessExtendedParameters, v7);
    RtlDestroyProcessParameters(ProcessParameters);
    if ( v13 < 0 )
    {
      v33 = 0;
      if ( SmpTraceHandle && EtwEventEnabled(SmpTraceHandle, &SmssEvt_ExecuteImage_Stop) )
      {
        UserData.Ptr = (ULONGLONG)&v33;
        *(_QWORD *)&UserData.Size = 4LL;
        EtwEventWrite(SmpTraceHandle, &SmssEvt_ExecuteImage_Stop, 1u, &UserData);
      }
      if ( NtImagePathName )
      {
        v17 = NtImagePathName->Buffer;
      }
      else
      {
        v17 = 0LL;
      }
      memset_0(v40, 0, 0xE0uLL);
      if ( v17 )
      {
        v28 = 64LL;
        v29 = (char *)v17 - v41;
        v30 = v41;
        do
        {
          if ( v28 == -2147483582 )
          {
            break;
          }
          v31 = *(_WORD *)((char *)v30 + v29);
          if ( !v31 )
          {
            break;
          }
          *v30++ = v31;
          --v28;
        }
        while ( v28 );
        v32 = v30 - 1;
        if ( v28 )
        {
          v32 = v30;
        }
        *v32 = 0;
      }
      SmpInternalLogFailure((__int64)"SmpExecuteImage", 9999, v13, (__int64)v40);
      return (unsigned int)v13;
    }
    ProcessHandle = v7->ProcessHandle;
    Buffer = 0LL;
    v46 = 0;
    v43 = 0LL;
    v44 = 0LL;
    v15 = NtQueryInformationProcess(ProcessHandle, ProcessBasicInformation, &v43, 0x30u, 0LL);
    v16 = (int)Buffer;
    if ( v15 < 0 )
    {
      v16 = 0;
    }
    v33 = v16;
    if ( SmpTraceHandle && EtwEventEnabled(SmpTraceHandle, &SmssEvt_ExecuteImage_Stop) )
    {
      UserData.Ptr = (ULONGLONG)&v33;
      *(_QWORD *)&UserData.Size = 4LL;
      EtwEventWrite(SmpTraceHandle, &SmssEvt_ExecuteImage_Stop, 1u, &UserData);
    }
    if ( (a6 & 0x2000) != 0 )
    {
      v26 = v7->ProcessHandle;
      v36 = 1;
      v13 = NtSetInformationProcess(v26, ProcessBreakOnTermination, &v36, 4u);
      if ( v13 < 0 )
      {
        ProcessId = SmpGetProcessId(v7->ProcessHandle);
        SmLogFailureInt((__int64)"SmpExecuteImage", 10013, ProcessId, 0LL, v13);
LABEL_55:
        NtTerminateProcess(v7->ProcessHandle, v13);
        goto LABEL_56;
      }
    }
    if ( (a6 & 0x20) == 0 )
    {
      if ( v7->ImageInformation.SubSystemType != 1 && (a6 & 0x8000) == 0 )
      {
        v13 = STATUS_INVALID_IMAGE_FORMAT;
        if ( NtImagePathName )
        {
          v8 = NtImagePathName->Buffer;
        }
        SmpLogFailureString((__int64)"SmpExecuteImage", 10029, (__int64)v8, -1073741701);
        goto LABEL_55;
      }
      NtResumeThread(v7->ThreadHandle, 0LL);
      if ( (a6 & 2) == 0 )
      {
        if ( (a6 & 0x10000) == 0 )
        {
          NtWaitForSingleObject(v7->ThreadHandle, 0, 0LL);
          goto LABEL_60;
        }
LABEL_56:
        NtWaitForSingleObject(v7->ProcessHandle, 0, 0LL);
LABEL_60:
        NtClose(v7->ThreadHandle);
        NtClose(v7->ProcessHandle);
        return (unsigned int)v13;
      }
    }
    if ( (a6 & 0x20) != 0 )
    {
      return (unsigned int)v13;
    }
    goto LABEL_60;
  }
  if ( NtImagePathName )
  {
    v20 = NtImagePathName->Buffer;
  }
  else
  {
    v20 = 0LL;
  }
  memset_0(v40, 0, 0xE0uLL);
  if ( v20 )
  {
    v21 = 64LL;
    v22 = (char *)v20 - v41;
    v23 = v41;
    do
    {
      if ( v21 == -2147483582 )
      {
        break;
      }
      v24 = *(_WORD *)((char *)v23 + v22);
      if ( !v24 )
      {
        break;
      }
      *v23++ = v24;
      --v21;
    }
    while ( v21 );
    v25 = v23 - 1;
    if ( v21 )
    {
      v25 = v23;
    }
    *v25 = 0;
  }
  SmpInternalLogFailure((__int64)"SmpExecuteImage", 9915, v10, (__int64)v40);
  return (unsigned int)v10;
}
