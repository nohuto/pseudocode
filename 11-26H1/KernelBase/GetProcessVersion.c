/*
 * XREFs of GetProcessVersion @ 0x1800CE830
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

DWORD __stdcall GetProcessVersion(DWORD ProcessId)
{
  void *v1; // rdi
  int InformationProcess; // ebx
  int v3; // eax
  HANDLE v4; // rdi
  _CLIENT_ID ClientId; // [rsp+30h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-78h] BYREF
  _BYTE ProcessInformation[36]; // [rsp+70h] [rbp-48h] BYREF
  DWORD v9; // [rsp+94h] [rbp-24h]
  HANDLE ProcessHandle; // [rsp+C8h] [rbp+10h] BYREF

  v1 = (void *)(int)ProcessId;
  memset_0(ProcessInformation, 0, 0x40uLL);
  if ( (_DWORD)v1 && (_DWORD)v1 != LODWORD(NtCurrentTeb()->ClientId.UniqueProcess) )
  {
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ProcessHandle = 0LL;
    ClientId.UniqueThread = 0LL;
    memset(&ObjectAttributes.RootDirectory, 0, 40);
    ClientId.UniqueProcess = v1;
    v3 = NtOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId);
    if ( v3 < 0 )
    {
      BaseSetLastNTError(v3);
    }
    else
    {
      v4 = ProcessHandle;
      if ( ProcessHandle )
      {
        InformationProcess = NtQueryInformationProcess(
                               ProcessHandle,
                               ProcessImageInformation,
                               ProcessInformation,
                               0x40u,
                               0LL);
        if ( v4 != (HANDLE)-1LL )
          CloseHandle(v4);
        goto LABEL_8;
      }
    }
    return 0;
  }
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessImageInformation,
                         ProcessInformation,
                         0x40u,
                         0LL);
LABEL_8:
  if ( InformationProcess >= 0 )
    return v9;
  BaseSetLastNTError(InformationProcess);
  return 0;
}
