/*
 * XREFs of K32GetModuleInformation @ 0x1800B95F0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     Wow64FindModuleEx @ 0x1800B991C (Wow64FindModuleEx.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetModuleInformation(HANDLE hProcess, HMODULE hModule, LPMODULEINFO lpmodinfo, DWORD cb)
{
  int InformationProcess; // eax
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // ebx
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  ULONG v19; // ecx
  int v21; // eax
  int v22; // eax
  HMODULE v23; // [rsp+30h] [rbp-148h] BYREF
  __int64 v24; // [rsp+38h] [rbp-140h] BYREF
  __int64 Buffer; // [rsp+40h] [rbp-138h] BYREF
  __int128 v26; // [rsp+48h] [rbp-130h]
  void *v27; // [rsp+58h] [rbp-120h]
  ULONG_PTR v28; // [rsp+60h] [rbp-118h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+68h] [rbp-110h] BYREF
  ULONG_PTR v30; // [rsp+70h] [rbp-108h] BYREF
  ULONG_PTR v31; // [rsp+78h] [rbp-100h] BYREF
  _OWORD ProcessInformation[2]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-D8h]
  int v34; // [rsp+A8h] [rbp-D0h]
  _BYTE v35[16]; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-B8h]
  HMODULE v37; // [rsp+E0h] [rbp-98h]
  void *v38; // [rsp+E8h] [rbp-90h]
  int v39; // [rsp+F0h] [rbp-88h]
  __int16 v40; // [rsp+11Ch] [rbp-5Ch]

  memset_0(v35, 0, 0x88uLL);
  v26 = 0LL;
  v27 = 0LL;
  if ( cb < 0x18 )
  {
    v19 = 122;
    goto LABEL_32;
  }
  v23 = hModule;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  v33 = 0LL;
  v34 = 0;
  Buffer = 0LL;
  v24 = 0LL;
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v19 = RtlNtStatusToDosError(InformationProcess);
    goto LABEL_32;
  }
  v9 = *((_QWORD *)&ProcessInformation[0] + 1);
  if ( !v23 )
  {
    v28 = 0LL;
    v21 = NtReadVirtualMemory(hProcess, (PVOID)(*((_QWORD *)&ProcessInformation[0] + 1) + 16LL), &v23, 8uLL, &v28);
    if ( v21 < 0 )
    {
      BaseSetLastNTError(v21);
      v22 = 0;
    }
    else
    {
      v22 = 1;
    }
    if ( !v22 )
      return 0;
  }
  NumberOfBytesRead = 0LL;
  v10 = NtReadVirtualMemory(hProcess, (PVOID)(v9 + 24), &Buffer, 8uLL, &NumberOfBytesRead);
  if ( v10 < 0 )
  {
    BaseSetLastNTError(v10);
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  if ( !v11 )
    return 0;
  if ( !Buffer )
  {
LABEL_18:
    v19 = 6;
LABEL_32:
    SetLastError_0(v19);
    return 0;
  }
  v12 = Buffer + 32;
  v30 = 0LL;
  v13 = NtReadVirtualMemory(hProcess, (PVOID)(Buffer + 32), &v24, 8uLL, &v30);
  if ( v13 < 0 )
  {
    BaseSetLastNTError(v13);
    v14 = 0;
  }
  else
  {
    v14 = 1;
  }
  if ( v14 )
  {
    v15 = 0;
    v16 = v24;
    while ( v16 != v12 )
    {
      v31 = 0LL;
      v17 = NtReadVirtualMemory(hProcess, (PVOID)(v16 - 16), v35, 0x88uLL, &v31);
      if ( v17 < 0 )
      {
        BaseSetLastNTError(v17);
        v18 = 0;
      }
      else
      {
        v18 = 1;
      }
      if ( !v18 )
        return 0;
      if ( v37 == v23 )
      {
        if ( !v40 )
          return 0;
        goto LABEL_20;
      }
      v16 = v36;
      v24 = v36;
      if ( (unsigned int)++v15 > 0x2710 )
        goto LABEL_18;
    }
    if ( (unsigned int)Wow64FindModuleEx(hProcess) )
    {
LABEL_20:
      *(_QWORD *)&v26 = hModule;
      DWORD2(v26) = v39;
      v27 = v38;
      *(_OWORD *)&lpmodinfo->lpBaseOfDll = v26;
      lpmodinfo->EntryPoint = v27;
      return 1;
    }
  }
  return 0;
}
