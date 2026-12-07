/*
 * XREFs of ?GetProcessCommandLine@@YAPEAGXZ
 * Callers:
 *     NtUserWin32kSysCallFilterStub
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

char *GetProcessCommandLine(void)
{
  BOOL v0; // esi
  char *v1; // rbx
  char **v2; // rdi
  __int64 v3; // rcx
  char **v4; // rax
  __int64 v5; // rcx
  char *v6; // rax
  CLIENT_ID ClientId; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ProcessInformationLength; // [rsp+90h] [rbp+20h] BYREF
  HANDLE ProcessHandle; // [rsp+98h] [rbp+28h] BYREF

  v0 = 0;
  ObjectAttributes.Length = 48;
  ProcessInformationLength = 0;
  v1 = 0LL;
  ProcessHandle = 0LL;
  memset(&ObjectAttributes.Length + 1, 0, 20);
  v2 = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ClientId.UniqueProcess = (HANDLE)PsGetCurrentThreadProcessId();
  if ( ZwOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId) >= 0
    && ZwQueryInformationProcess(ProcessHandle, ProcessCommandLineInformation, 0LL, 0, &ProcessInformationLength) == STATUS_INFO_LENGTH_MISMATCH
    && ProcessInformationLength >= 0x10 )
  {
    v4 = (char **)Win32AllocPoolWithQuotaZInitImpl(v3, ProcessInformationLength + 2LL, 2037674837LL);
    v2 = v4;
    if ( v4 )
    {
      if ( ZwQueryInformationProcess(ProcessHandle, ProcessCommandLineInformation, v4, ProcessInformationLength, 0LL) >= 0 )
      {
        v6 = (char *)Win32AllocPoolWithQuotaZInitImpl(v5, *(unsigned __int16 *)v2 + 2LL, 2037674837LL);
        v1 = v6;
        if ( v6 )
        {
          v0 = (int)RtlStringCchCopyNW(
                      v6,
                      *(unsigned __int16 *)v2 + 1LL,
                      v2[1],
                      (unsigned __int64)*(unsigned __int16 *)v2 >> 1) >= 0;
        }
      }
    }
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  if ( v2 )
  {
    GreDeleteFastMutex((char *)v2);
  }
  if ( !v0 && v1 )
  {
    GreDeleteFastMutex(v1);
    return 0LL;
  }
  return v1;
}
