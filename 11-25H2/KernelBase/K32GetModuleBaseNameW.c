/*
 * XREFs of K32GetModuleBaseNameW @ 0x1800B8E20
 * Callers:
 *     K32GetModuleBaseNameA @ 0x1800B8D70 (K32GetModuleBaseNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     Wow64FindModuleEx @ 0x1800B991C (Wow64FindModuleEx.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall K32GetModuleBaseNameW(HANDLE hProcess, HMODULE hModule, LPWSTR lpBaseName, DWORD nSize)
{
  int InformationProcess; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rax
  ULONG v14; // ecx
  DWORD v15; // edi
  unsigned int v16; // edx
  __int64 v17; // rbx
  DWORD v18; // edx
  HMODULE v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v24; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR v26; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD ProcessInformation[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+90h] [rbp-70h]
  _BYTE v30[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h]
  HMODULE v32; // [rsp+D0h] [rbp-30h]
  unsigned __int16 v33; // [rsp+F8h] [rbp-8h]
  PVOID BaseAddress; // [rsp+100h] [rbp+0h]
  __int16 v35; // [rsp+10Ch] [rbp+Ch]

  memset_0(v30, 0, 0x88uLL);
  v20 = hModule;
  v28 = 0LL;
  v29 = 0;
  Buffer = 0LL;
  v21 = 0LL;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    v14 = RtlNtStatusToDosError(InformationProcess);
    goto LABEL_29;
  }
  v9 = *((_QWORD *)&ProcessInformation[0] + 1);
  if ( !v20
    && (v24 = 0LL,
        v10 = NtReadVirtualMemory(hProcess, (PVOID)(*((_QWORD *)&ProcessInformation[0] + 1) + 16LL), &v20, 8uLL, &v24),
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
  v26 = 0LL;
  v11 = Buffer + 32;
  v10 = NtReadVirtualMemory(hProcess, (PVOID)(Buffer + 32), &v21, 8uLL, &v26);
  if ( v10 < 0 )
    goto LABEL_22;
  v12 = 0;
  v13 = v21;
  while ( v13 != v11 )
  {
    v22 = 0LL;
    v10 = NtReadVirtualMemory(hProcess, (PVOID)(v13 - 16), v30, 0x88uLL, &v22);
    if ( v10 < 0 )
      goto LABEL_22;
    if ( v32 == v20 )
    {
      if ( !v35 )
        return 0;
      goto LABEL_13;
    }
    v13 = v31;
    ++v12;
    v21 = v31;
    if ( v12 > 0x2710 )
      goto LABEL_11;
  }
  if ( !(unsigned int)Wow64FindModuleEx(hProcess) )
    return 0;
LABEL_13:
  v15 = 2 * nSize;
  v16 = v33 + 2;
  v22 = 0LL;
  v17 = 2 * nSize;
  if ( 2 * nSize >= v16 )
    v17 = v16;
  v10 = NtReadVirtualMemory(hProcess, BaseAddress, lpBaseName, (unsigned int)v17, &v22);
  if ( v10 < 0 )
    goto LABEL_22;
  v18 = v17 - 2;
  if ( v17 != v33 + 2LL )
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
