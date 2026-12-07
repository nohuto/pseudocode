/*
 * XREFs of SmpStartServerSilo
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     SmpExecuteImage
 *     SmpLogFailure
 *     SmpLogFailureString
 */

__int64 __fastcall SmpStartServerSilo(__int64 a1, __int64 a2)
{
  void *v4; // rdx
  void *v5; // rcx
  int InformationJobObject; // ebx
  int v7; // edx
  __int64 v8; // r9
  NTSTATUS v9; // eax
  _OWORD JobInformation[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v12; // [rsp+60h] [rbp-29h]
  _RTL_USER_PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-19h] BYREF
  HANDLE TargetHandle; // [rsp+F0h] [rbp+67h] BYREF

  TargetHandle = 0LL;
  *(&ProcessInformation.Length + 1) = 0;
  memset_0(&ProcessInformation, 0, 0x64uLL);
  v4 = *(void **)(a1 + 48);
  v5 = *(void **)(a2 + 32);
  memset(JobInformation, 0, sizeof(JobInformation));
  v12 = 0LL;
  InformationJobObject = NtDuplicateObject(v5, v4, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0x1F003Fu, 0, 0);
  if ( InformationJobObject < 0 )
  {
    v7 = 440;
LABEL_3:
    SmpLogFailure((__int64)"SmpStartServerSilo", v7, InformationJobObject);
    return (unsigned int)InformationJobObject;
  }
  InformationJobObject = NtQueryInformationJobObject(
                           TargetHandle,
                           JobObjectReserved16Information,
                           JobInformation,
                           0x28u,
                           0LL);
  if ( InformationJobObject < 0 )
  {
    NtClose(TargetHandle);
    v7 = 458;
    goto LABEL_3;
  }
  InformationJobObject = SmpExecuteImage(
                           &SmpHelperCmd,
                           0LL,
                           0LL,
                           v8,
                           (ULONGLONG)TargetHandle,
                           20512,
                           &ProcessInformation);
  if ( InformationJobObject >= 0 )
  {
    if ( !*(_BYTE *)(a1 + 56) )
    {
      v9 = NtResumeThread(ProcessInformation.ThreadHandle, 0LL);
      InformationJobObject = v9;
      if ( v9 < 0 )
      {
        SmpLogFailure((__int64)"SmpStartServerSilo", 488, v9);
        NtTerminateProcess(ProcessInformation.ProcessHandle, 0);
      }
    }
    NtClose(TargetHandle);
    NtClose(ProcessInformation.ProcessHandle);
    NtClose(ProcessInformation.ThreadHandle);
  }
  else
  {
    NtClose(TargetHandle);
    SmpLogFailureString((__int64)"SmpStartServerSilo", 475, (__int64)SmpHelperCmd.Buffer, InformationJobObject);
  }
  return (unsigned int)InformationJobObject;
}
