/*
 * XREFs of StartFirstUserProcess
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FinalizeBootLogo
 *     InbvIsBootDriverInstalled
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     memset_0
 *     QueryRegistryHideMachine
 *     RegistryOverwriteCentralProcessor
 *     RtlCopyUnicodeString
 *     RtlFreeAnsiString
 *     RtlNormalizeProcessParams
 *     RtlpCreateUserProcess
 *     ZwClose
 *     ZwResumeThread
 *     ZwSetInformationProcess
 */

void StartFirstUserProcess()
{
  int v0; // eax
  __int64 MaximumLength; // r14
  UNICODE_STRING *p_UnicodeString; // rsi
  __int64 v3; // rbx
  char *Pool2; // rax
  char *v5; // rdi
  char *v6; // rbx
  __int128 v7; // xmm0
  __int64 v8; // rcx
  PRTL_USER_PROCESS_PARAMETERS v9; // rax
  unsigned int Flags; // r10d
  unsigned int v11; // edx
  __int64 v12; // r9
  ULONG v13; // r8d
  NTSTATUS UserProcess; // ebx
  __int64 v15; // rcx
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-69h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-59h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v21[4]; // [rsp+50h] [rbp-39h] BYREF
  int v22; // [rsp+54h] [rbp-35h]
  HANDLE ProcessHandle; // [rsp+58h] [rbp-31h]
  HANDLE ThreadHandle; // [rsp+60h] [rbp-29h]
  int ProcessInformation; // [rsp+F0h] [rbp+67h] BYREF
  LARGE_INTEGER Interval; // [rsp+F8h] [rbp+6Fh] BYREF

  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  UnicodeString = 0LL;
  v22 = 0;
  memset_0(v21, 0, 0x64uLL);
  if ( QueryRegistryHideMachine() )
  {
    RegistryOverwriteCentralProcessor();
  }
  v0 = ExpInitializeRunLevel0((__int64)&UnicodeString);
  if ( (int)(v0 + 0x80000000) >= 0 && v0 != -1073741637 )
  {
    KeBugCheckEx(0x6Du, v0, 0LL, 4uLL, 0LL);
  }
  MaximumLength = stru_140FD0D18.MaximumLength;
  p_UnicodeString = &UnicodeString;
  if ( v0 < 0 )
  {
    p_UnicodeString = (UNICODE_STRING *)&NtInitialUserProcess;
  }
  v3 = p_UnicodeString->MaximumLength + stru_140FD0D08.MaximumLength + 1104LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v3 + stru_140FD0D18.MaximumLength, 'bSsP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    KeBugCheckEx(0x6Du, 0xFFFFFFFFC000009AuLL, 0LL, 0LL, 0LL);
  }
  *((_DWORD *)Pool2 + 1) = v3;
  *(_DWORD *)Pool2 = v3;
  *((_DWORD *)Pool2 + 2) = 4194305;
  *((_QWORD *)Pool2 + 126) = MaximumLength;
  *((_QWORD *)Pool2 + 16) = &Pool2[v3];
  v6 = Pool2 + 1104;
  *((_OWORD *)Pool2 + 5) = 0LL;
  *((_QWORD *)Pool2 + 11) = 0LL;
  *((_QWORD *)Pool2 + 8) = Pool2 + 1104;
  *((_WORD *)Pool2 + 29) = stru_140FD0D08.MaximumLength;
  RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 56), &stru_140FD0D08);
  *((_QWORD *)v5 + 13) = &v6[*((unsigned __int16 *)v5 + 29)];
  *((_WORD *)v5 + 49) = p_UnicodeString->MaximumLength;
  RtlCopyUnicodeString((PUNICODE_STRING)v5 + 6, p_UnicodeString);
  v7 = *((_OWORD *)v5 + 6);
  DestinationString.Buffer = (wchar_t *)*((_QWORD *)v5 + 16);
  *((_OWORD *)v5 + 7) = v7;
  DestinationString.Length = 0;
  DestinationString.MaximumLength = MaximumLength;
  RtlCopyUnicodeString(&DestinationString, &stru_140FD0D18);
  if ( v5 == (char *)-96LL
    || (v9 = RtlNormalizeProcessParams((PRTL_USER_PROCESS_PARAMETERS)v5), (v8 = (__int64)v9) == 0) )
  {
    UserProcess = STATUS_INVALID_PARAMETER;
  }
  else
  {
    Flags = v9->Flags;
    v11 = (Flags >> 11) & 0x80;
    v9->CurrentDirectory.Handle = 0LL;
    v12 = v11 | 0x40;
    if ( (Flags & 0x400000) == 0 )
    {
      v12 = v11;
    }
    v13 = v12 | 0x40000;
    if ( (Flags & 0x800000) == 0 )
    {
      v13 = v12;
    }
    UserProcess = RtlpCreateUserProcess((unsigned __int16 *)v5 + 48, v9, v13, v12, BugCheckParameter4, (__int64)v21);
  }
  if ( InbvIsBootDriverInstalled(v8) )
  {
    FinalizeBootLogo(v15);
  }
  if ( UserProcess < 0 )
  {
    KeBugCheckEx(0x6Du, UserProcess, 0LL, 1uLL, 0LL);
  }
  ProcessInformation = 1;
  v16 = ZwSetInformationProcess(ProcessHandle, ProcessBreakOnTermination, &ProcessInformation, 4u);
  if ( v16 < 0 )
  {
    KeBugCheckEx(0x6Du, v16, 0LL, 2uLL, 0LL);
  }
  v17 = ZwResumeThread(ThreadHandle, 0LL);
  if ( v17 < 0 )
  {
    KeBugCheckEx(0x6Du, v17, 0LL, 3uLL, 0LL);
  }
  byte_140E66020 = 1;
  Interval.QuadPart = -50000000LL;
  KeDelayExecutionThread(0, 0, &Interval);
  ZwClose(ThreadHandle);
  ZwClose(ProcessHandle);
  ExFreePoolWithTag(v5, 0);
  RtlFreeAnsiString(&UnicodeString);
}
