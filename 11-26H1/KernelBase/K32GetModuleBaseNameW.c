/*
 * XREFs of K32GetModuleBaseNameW @ 0x1800B91A0
 * Callers:
 *     K32GetModuleBaseNameA @ 0x1800B9100 (K32GetModuleBaseNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Wow64FindModuleEx @ 0x1800B9BF8 (Wow64FindModuleEx.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall K32GetModuleBaseNameW(HANDLE hProcess, HMODULE hModule, LPWSTR lpBaseName, DWORD nSize)
{
  int InformationProcess; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rsi
  unsigned int v12; // ebx
  __int64 v13; // rax
  ULONG v14; // ecx
  DWORD v15; // ebx
  unsigned int v16; // edx
  __int64 v17; // rsi
  DWORD v18; // r8d
  ULONG_PTR NumberOfBytesRead; // [rsp+30h] [rbp-D0h] BYREF
  HMODULE v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD ProcessInformation[3]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v25[16]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h]
  HMODULE v27; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v28; // [rsp+D8h] [rbp-28h]
  PVOID BaseAddress; // [rsp+E0h] [rbp-20h]
  __int16 v30; // [rsp+ECh] [rbp-14h]

  memset_0(v25, 0, 0x88uLL);
  v21 = hModule;
  Buffer = 0LL;
  v22 = 0LL;
  memset(ProcessInformation, 0, 44);
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v14 = RtlNtStatusToDosError(InformationProcess);
    goto LABEL_29;
  }
  v9 = *((_QWORD *)&ProcessInformation[0] + 1);
  if ( !v21
    && (NumberOfBytesRead = 0LL,
        v10 = NtReadVirtualMemory(
                hProcess,
                (PVOID)(*((_QWORD *)&ProcessInformation[0] + 1) + 16LL),
                &v21,
                8uLL,
                &NumberOfBytesRead),
        v10 < 0)
    || (NumberOfBytesRead = 0LL,
        v10 = NtReadVirtualMemory(hProcess, (PVOID)(v9 + 24), &Buffer, 8uLL, &NumberOfBytesRead),
        v10 < 0) )
  {
LABEL_22:
    BaseSetLastNTError(v10);
    return 0;
  }
  if ( !Buffer )
  {
LABEL_11:
    v14 = 6;
LABEL_29:
    SetLastError_0(v14);
    return 0;
  }
  v11 = Buffer + 32;
  NumberOfBytesRead = 0LL;
  v10 = NtReadVirtualMemory(hProcess, (PVOID)(Buffer + 32), &v22, 8uLL, &NumberOfBytesRead);
  if ( v10 < 0 )
    goto LABEL_22;
  v12 = 0;
  v13 = v22;
  while ( v13 != v11 )
  {
    NumberOfBytesRead = 0LL;
    v10 = NtReadVirtualMemory(hProcess, (PVOID)(v13 - 16), v25, 0x88uLL, &NumberOfBytesRead);
    if ( v10 < 0 )
      goto LABEL_22;
    if ( v27 == v21 )
    {
      if ( !v30 )
        return 0;
      goto LABEL_13;
    }
    v13 = v26;
    ++v12;
    v22 = v26;
    if ( v12 > 0x2710 )
      goto LABEL_11;
  }
  if ( !(unsigned int)Wow64FindModuleEx(hProcess) )
    return 0;
LABEL_13:
  v15 = 2 * nSize;
  v16 = v28 + 2;
  NumberOfBytesRead = 0LL;
  v17 = 2 * nSize;
  if ( 2 * nSize >= v16 )
    v17 = v16;
  v10 = NtReadVirtualMemory(hProcess, BaseAddress, lpBaseName, (unsigned int)v17, &NumberOfBytesRead);
  if ( v10 < 0 )
    goto LABEL_22;
  v18 = v17 - 2;
  if ( v17 != v28 + 2LL )
    v18 = v17;
  if ( v18 >= v15 )
  {
    if ( v15 )
      lpBaseName[((unsigned __int64)v15 >> 1) - 1] = 0;
  }
  else
  {
    lpBaseName[(unsigned __int64)v18 >> 1] = 0;
  }
  return v18 >> 1;
}
