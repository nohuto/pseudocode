/*
 * XREFs of ProcessIdToSessionId @ 0x1800C1FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ProcessIdToSessionId(DWORD dwProcessId, DWORD *pSessionId)
{
  NTSTATUS v3; // eax
  NTSTATUS v4; // edi
  BOOL result; // eax
  NTSTATUS v6; // ecx
  ULONG v7; // eax
  unsigned __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v9; // [rsp+40h] [rbp-38h] BYREF
  DWORD ProcessInformation; // [rsp+88h] [rbp+10h] BYREF
  HANDLE ProcessHandle; // [rsp+90h] [rbp+18h] BYREF

  ProcessHandle = 0LL;
  *(&v9.Length + 1) = 0;
  *(&v9.Attributes + 1) = 0;
  ProcessInformation = 0;
  if ( pSessionId )
  {
    if ( (unsigned int)NtCurrentTeb()->ClientId.UniqueProcess == dwProcessId )
    {
      result = 1;
      *pSessionId = NtCurrentPeb()->SessionId;
    }
    else
    {
      v9.Length = 48;
      memset(&v9.RootDirectory, 0, 20);
      *(_OWORD *)&v9.SecurityDescriptor = 0LL;
      v8 = (unsigned __int64)(int)dwProcessId;
      v3 = NtOpenProcess(&ProcessHandle, 0x1000u, &v9, (PCLIENT_ID)&v8);
      if ( v3 < 0 )
      {
        v6 = v3;
      }
      else
      {
        v4 = NtQueryInformationProcess(ProcessHandle, ProcessSessionInformation, &ProcessInformation, 4u, 0LL);
        NtClose(ProcessHandle);
        if ( v4 >= 0 )
        {
          *pSessionId = ProcessInformation;
          return 1;
        }
        v6 = v4;
      }
      v7 = RtlNtStatusToDosError(v6);
      RtlSetLastWin32Error(v7);
      return 0;
    }
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  return result;
}
