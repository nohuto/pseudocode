/*
 * XREFs of SmscpLoadSubSystem
 * Callers:
 *     SmpExecuteCommand
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystemsForMuSession
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmExecPgmEx
 *     SmpExecuteImage
 *     SmpLogFailure
 *     SmpLogFailureString
 */

__int64 __fastcall SmscpLoadSubSystem(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING CommandLine,
        int a4,
        int a5)
{
  __int64 v9; // r9
  USHORT Length; // ax
  int v11; // ebx
  PWCH v12; // r8
  int v13; // eax
  HANDLE UniqueProcess; // rcx
  int v15; // eax
  NTSTATUS v16; // eax
  PWCH v17; // r8
  int v18; // edx
  NTSTATUS v19; // eax
  PWCH v20; // r8
  __int16 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 EventInformation; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Object[2]; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+E0h] [rbp-20h] BYREF
  __int16 *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  PWCH Buffer; // [rsp+100h] [rbp+0h]
  int v31; // [rsp+108h] [rbp+8h]
  int v32; // [rsp+10Ch] [rbp+Ch]

  memset_0(&ProcessInformation, 0, sizeof(ProcessInformation));
  LODWORD(EventInformation) = a4;
  *(_OWORD *)Object = 0LL;
  if ( SmpTraceHandle && EtwEventEnabled(SmpTraceHandle, &SmssEvt_LoadSubsystem_Start) )
  {
    Length = NtImagePathName->Length;
    v31 = NtImagePathName->Length;
    v22 = Length >> 1;
    UserData.Ptr = (ULONGLONG)&EventInformation;
    v28 = &v22;
    Buffer = NtImagePathName->Buffer;
    *(_QWORD *)&UserData.Size = 4LL;
    v29 = 2LL;
    v32 = 0;
    EtwEventWrite(SmpTraceHandle, &SmssEvt_LoadSubsystem_Start, 3u, &UserData);
  }
  if ( (a5 & 0x10) != 0 )
  {
    v11 = -1073741772;
    if ( NtImagePathName )
    {
      v12 = NtImagePathName->Buffer;
    }
    else
    {
      v12 = 0LL;
    }
    SmpLogFailureString((__int64)"SmscpLoadSubSystem", 1182, (__int64)v12, -1073741772);
    goto LABEL_34;
  }
  v13 = SmpExecuteImage(NtImagePathName, CurrentDirectory, CommandLine, v9, 0LL, a5 | 0x20u, &ProcessInformation);
  v11 = v13;
  if ( v13 >= 0 )
  {
    UniqueProcess = ProcessInformation.ClientId.UniqueProcess;
    *((_QWORD *)SmscpSharedWindow + 1) = ProcessInformation.ClientId.UniqueProcess;
    if ( ProcessInformation.ImageInformation.SubSystemType == 1 )
    {
      v16 = NtResumeThread(ProcessInformation.ThreadHandle, 0LL);
      v11 = v16;
      if ( v16 < 0 )
      {
        SmpLogFailure((__int64)"SmscpLoadSubSystem", 1241, v16);
        goto LABEL_17;
      }
    }
    else
    {
      v15 = SmExecPgmEx((__int64)UniqueProcess, (__int128 *)&ProcessInformation);
      v11 = v15;
      if ( v15 < 0 )
      {
        SmpLogFailure((__int64)"SmscpLoadSubSystem", 1232, v15);
        goto LABEL_17;
      }
    }
    if ( v11 >= 0 )
    {
      Object[0] = SmscpSubsystemRegistered;
      Object[1] = ProcessInformation.ProcessHandle;
      v19 = NtWaitForMultipleObjects(2u, Object, WaitAny, 0, 0LL);
      v11 = v19;
      if ( v19 >= 0 )
      {
        if ( v19 != STATUS_WAIT_1
          || (EventInformation = 0LL,
              NtQueryEvent(SmscpSubsystemRegistered, EventBasicInformation, &EventInformation, 8u, 0LL),
              HIDWORD(EventInformation)) )
        {
          *((_QWORD *)SmscpSharedWindow + 1) = 0LL;
          NtSetInformationProcess(ProcessInformation.ProcessHandle, ProcessSubsystemProcess, 0LL, 0);
          v11 = 0;
        }
        else
        {
          v11 = -1073741823;
          if ( CommandLine )
          {
            v20 = CommandLine->Buffer;
          }
          else
          {
            v20 = 0LL;
          }
          SmpLogFailureString((__int64)"SmscpLoadSubSystem", 1295, (__int64)v20, -1073741823);
        }
        goto LABEL_34;
      }
      if ( CommandLine )
      {
        v17 = CommandLine->Buffer;
      }
      else
      {
        v17 = 0LL;
      }
      v18 = 1269;
      goto LABEL_26;
    }
LABEL_17:
    if ( CommandLine )
    {
      v17 = CommandLine->Buffer;
    }
    else
    {
      v17 = 0LL;
    }
    v18 = 1247;
LABEL_26:
    SmpLogFailureString((__int64)"SmscpLoadSubSystem", v18, (__int64)v17, v11);
    NtTerminateProcess(ProcessInformation.ProcessHandle, v11);
    goto LABEL_34;
  }
  SmpLogFailure((__int64)"SmscpLoadSubSystem", 1200, v13);
LABEL_34:
  LODWORD(EventInformation) = v11;
  if ( SmpTraceHandle && EtwEventEnabled(SmpTraceHandle, &SmssEvt_LoadSubsystem_Stop) )
  {
    v26.Ptr = (ULONGLONG)&EventInformation;
    *(_QWORD *)&v26.Size = 4LL;
    EtwEventWrite(SmpTraceHandle, &SmssEvt_LoadSubsystem_Stop, 1u, &v26);
  }
  return (unsigned int)v11;
}
