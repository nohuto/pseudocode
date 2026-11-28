/*
 * XREFs of K32GetModuleFileNameExW @ 0x1800B9180
 * Callers:
 *     K32GetModuleFileNameExA @ 0x1800B90C0 (K32GetModuleFileNameExA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     Wow64FindModuleEx @ 0x1800B991C (Wow64FindModuleEx.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall K32GetModuleFileNameExW(HANDLE hProcess, HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  DWORD v7; // r15d
  int InformationProcess; // eax
  int v9; // eax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rax
  DWORD v13; // ecx
  unsigned int v14; // edi
  unsigned int v15; // ecx
  __int64 v16; // rbx
  unsigned __int64 v17; // rax
  const void **Heap; // rdi
  int v19; // eax
  unsigned int v20; // ebx
  ULONG v21; // eax
  ULONG v22; // eax
  ULONG v23; // eax
  ULONG ReturnLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h] BYREF
  ULONG_PTR v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 Buffer; // [rsp+50h] [rbp-B8h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+60h] [rbp-A8h] BYREF
  ULONG_PTR ProcessInformation; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD ProcessInformation_8[5]; // [rsp+70h] [rbp-98h] BYREF
  int v32; // [rsp+98h] [rbp-70h]
  _BYTE v33[16]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-50h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  unsigned __int16 v36; // [rsp+F0h] [rbp-18h]
  PVOID BaseAddress; // [rsp+F8h] [rbp-10h]
  __int16 v38; // [rsp+114h] [rbp+Ch]

  if ( !nSize )
  {
    v23 = RtlNtStatusToDosError(-1073741789);
    SetLastError_0(v23);
    LODWORD(v17) = 0;
    return v17;
  }
  v7 = 0x7FFF;
  if ( nSize <= 0x7FFF )
    v7 = nSize;
  if ( hModule )
  {
    memset_0(v33, 0, 0x88uLL);
    *(_QWORD *)ReturnLength = hModule;
    v32 = 0;
    Buffer = 0LL;
    v26 = 0LL;
    memset(ProcessInformation_8, 0, sizeof(ProcessInformation_8));
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation_8, 0x30u, 0LL);
    if ( InformationProcess < 0 )
    {
      v22 = RtlNtStatusToDosError(InformationProcess);
      SetLastError_0(v22);
      goto LABEL_24;
    }
    NumberOfBytesRead = 0LL;
    v9 = NtReadVirtualMemory(hProcess, (PVOID)(ProcessInformation_8[1] + 24LL), &Buffer, 8uLL, &NumberOfBytesRead);
    if ( v9 < 0 )
      goto LABEL_33;
    if ( Buffer )
    {
      ProcessInformation = 0LL;
      v10 = Buffer + 32;
      v9 = NtReadVirtualMemory(hProcess, (PVOID)(Buffer + 32), &v26, 8uLL, &ProcessInformation);
      if ( v9 >= 0 )
      {
        v11 = 0;
        v12 = v26;
        while ( v12 != v10 )
        {
          v27 = 0LL;
          v9 = NtReadVirtualMemory(hProcess, (PVOID)(v12 - 16), v33, 0x88uLL, &v27);
          if ( v9 < 0 )
            goto LABEL_33;
          if ( v35 == *(_QWORD *)ReturnLength )
          {
            if ( !v38 )
              goto LABEL_24;
            goto LABEL_16;
          }
          v12 = v34;
          ++v11;
          v26 = v34;
          if ( v11 > 0x2710 )
            goto LABEL_14;
        }
        if ( !(unsigned int)Wow64FindModuleEx(hProcess) )
          goto LABEL_24;
LABEL_16:
        v14 = 2 * v7;
        v15 = v36 + 2;
        v27 = 0LL;
        v16 = 2 * v7;
        if ( 2 * v7 >= v15 )
          v16 = v15;
        v9 = NtReadVirtualMemory(hProcess, BaseAddress, lpFilename, (unsigned int)v16, &v27);
        if ( v9 >= 0 )
        {
          if ( v16 == v36 + 2LL )
            LODWORD(v16) = v16 - 2;
          v17 = (unsigned __int64)(unsigned int)v16 >> 1;
          if ( (unsigned int)v16 >= v14 )
            lpFilename[((unsigned __int64)v14 >> 1) - 1] = 0;
          else
            lpFilename[v17] = 0;
          return v17;
        }
      }
LABEL_33:
      BaseSetLastNTError(v9);
LABEL_24:
      LODWORD(v17) = 0;
      return v17;
    }
LABEL_14:
    v13 = 6;
LABEL_37:
    SetLastError_0(v13);
    goto LABEL_24;
  }
  ReturnLength[0] = 2 * v7;
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 16LL);
  if ( !Heap )
    goto LABEL_36;
  v19 = NtQueryInformationProcess(hProcess, ProcessImageFileNameWin32, Heap, ReturnLength[0] + 16, ReturnLength);
  if ( v19 != -1073741820 )
    goto LABEL_27;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ReturnLength[0]);
  if ( !Heap )
  {
LABEL_36:
    v13 = 8;
    goto LABEL_37;
  }
  v19 = NtQueryInformationProcess(hProcess, ProcessImageFileNameWin32, Heap, ReturnLength[0], ReturnLength);
LABEL_27:
  if ( v19 < 0 )
  {
    v21 = RtlNtStatusToDosError(v19);
    SetLastError_0(v21);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_24;
  }
  v20 = *(unsigned __int16 *)Heap >> 1;
  if ( v20 >= v7 )
    v20 = v7 - 1;
  if ( v20 )
    memcpy_0(lpFilename, Heap[1], 2LL * v20);
  lpFilename[v20] = 0;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  LODWORD(v17) = v20;
  return v17;
}
