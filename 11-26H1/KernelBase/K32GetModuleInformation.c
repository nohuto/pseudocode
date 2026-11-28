/*
 * XREFs of K32GetModuleInformation @ 0x1800B9950
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Wow64FindModuleEx @ 0x1800B9BF8 (Wow64FindModuleEx.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetModuleInformation(HANDLE hProcess, HMODULE hModule, LPMODULEINFO lpmodinfo, DWORD cb)
{
  int InformationProcess; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v13; // rax
  ULONG v14; // ecx
  ULONG_PTR NumberOfBytesRead; // [rsp+30h] [rbp-138h] BYREF
  HMODULE v17; // [rsp+38h] [rbp-130h] BYREF
  __int64 v18; // [rsp+40h] [rbp-128h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-120h] BYREF
  __int128 v20; // [rsp+50h] [rbp-118h]
  _OWORD ProcessInformation[3]; // [rsp+68h] [rbp-100h] BYREF
  _BYTE v22[16]; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-B8h]
  HMODULE v24; // [rsp+D0h] [rbp-98h]
  void *v25; // [rsp+D8h] [rbp-90h]
  int v26; // [rsp+E0h] [rbp-88h]
  __int16 v27; // [rsp+10Ch] [rbp-5Ch]

  memset_0(v22, 0, 0x88uLL);
  v20 = 0LL;
  if ( cb < 0x18 )
  {
    v14 = 122;
  }
  else
  {
    v17 = hModule;
    memset(ProcessInformation, 0, 44);
    Buffer = 0LL;
    v18 = 0LL;
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    if ( InformationProcess < 0 )
    {
      v14 = RtlNtStatusToDosError(InformationProcess);
    }
    else
    {
      v9 = *((_QWORD *)&ProcessInformation[0] + 1);
      if ( !v17 )
      {
        NumberOfBytesRead = 0LL;
        v10 = NtReadVirtualMemory(
                hProcess,
                (PVOID)(*((_QWORD *)&ProcessInformation[0] + 1) + 16LL),
                &v17,
                8uLL,
                &NumberOfBytesRead);
        if ( v10 < 0 )
          goto LABEL_16;
      }
      NumberOfBytesRead = 0LL;
      v10 = NtReadVirtualMemory(hProcess, (PVOID)(v9 + 24), &Buffer, 8uLL, &NumberOfBytesRead);
      if ( v10 < 0 )
        goto LABEL_16;
      if ( Buffer )
      {
        v11 = Buffer + 32;
        NumberOfBytesRead = 0LL;
        v10 = NtReadVirtualMemory(hProcess, (PVOID)(Buffer + 32), &v18, 8uLL, &NumberOfBytesRead);
        if ( v10 >= 0 )
        {
          v12 = 0;
          v13 = v18;
          while ( v13 != v11 )
          {
            NumberOfBytesRead = 0LL;
            v10 = NtReadVirtualMemory(hProcess, (PVOID)(v13 - 16), v22, 0x88uLL, &NumberOfBytesRead);
            if ( v10 < 0 )
              goto LABEL_16;
            if ( v24 == v17 )
            {
              if ( !v27 )
                return 0;
              goto LABEL_14;
            }
            v13 = v23;
            v18 = v23;
            if ( (unsigned int)++v12 > 0x2710 )
              goto LABEL_12;
          }
          if ( (unsigned int)Wow64FindModuleEx(hProcess) )
          {
LABEL_14:
            *(_QWORD *)&v20 = hModule;
            DWORD2(v20) = v26;
            *(_OWORD *)&lpmodinfo->lpBaseOfDll = v20;
            lpmodinfo->EntryPoint = v25;
            return 1;
          }
          return 0;
        }
LABEL_16:
        BaseSetLastNTError(v10);
        return 0;
      }
LABEL_12:
      v14 = 6;
    }
  }
  SetLastError_0(v14);
  return 0;
}
