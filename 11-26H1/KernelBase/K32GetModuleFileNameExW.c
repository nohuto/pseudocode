/*
 * XREFs of K32GetModuleFileNameExW @ 0x1800B94E0
 * Callers:
 *     K32GetModuleFileNameExA @ 0x1800B9440 (K32GetModuleFileNameExA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Wow64FindModuleEx @ 0x1800B9BF8 (Wow64FindModuleEx.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  const void **Heap; // rdi
  int v19; // eax
  DWORD v20; // ebx
  ULONG v21; // eax
  ULONG v22; // eax
  ULONG v23; // eax
  ULONG ReturnLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+40h] [rbp-C8h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-C0h] BYREF
  __int64 ProcessInformation; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD ProcessInformation_8[6]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v29[16]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+B8h] [rbp-50h]
  unsigned __int16 v32; // [rsp+D0h] [rbp-38h]
  PVOID BaseAddress; // [rsp+D8h] [rbp-30h]
  __int16 v34; // [rsp+F4h] [rbp-14h]

  if ( !nSize )
  {
    v23 = RtlNtStatusToDosError(-1073741789);
    SetLastError_0(v23);
    return 0;
  }
  v7 = 0x7FFF;
  if ( nSize <= 0x7FFF )
    v7 = nSize;
  if ( hModule )
  {
    memset_0(v29, 0, 0x88uLL);
    *(_QWORD *)ReturnLength = hModule;
    ProcessInformation = 0LL;
    Buffer = 0LL;
    memset(ProcessInformation_8, 0, 44);
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation_8, 0x30u, 0LL);
    if ( InformationProcess < 0 )
    {
      v22 = RtlNtStatusToDosError(InformationProcess);
      SetLastError_0(v22);
      return 0;
    }
    NumberOfBytesRead = 0LL;
    v9 = NtReadVirtualMemory(
           hProcess,
           (PVOID)(ProcessInformation_8[1] + 24LL),
           &ProcessInformation,
           8uLL,
           &NumberOfBytesRead);
    if ( v9 < 0 )
      goto LABEL_34;
    if ( ProcessInformation )
    {
      NumberOfBytesRead = 0LL;
      v10 = ProcessInformation + 32;
      v9 = NtReadVirtualMemory(hProcess, (PVOID)(ProcessInformation + 32), &Buffer, 8uLL, &NumberOfBytesRead);
      if ( v9 >= 0 )
      {
        v11 = 0;
        v12 = Buffer;
        while ( v12 != v10 )
        {
          NumberOfBytesRead = 0LL;
          v9 = NtReadVirtualMemory(hProcess, (PVOID)(v12 - 16), v29, 0x88uLL, &NumberOfBytesRead);
          if ( v9 < 0 )
            goto LABEL_34;
          if ( v31 == *(_QWORD *)ReturnLength )
          {
            if ( !v34 )
              return 0;
            goto LABEL_16;
          }
          v12 = v30;
          ++v11;
          Buffer = v30;
          if ( v11 > 0x2710 )
            goto LABEL_14;
        }
        if ( !(unsigned int)Wow64FindModuleEx(hProcess) )
          return 0;
LABEL_16:
        v14 = 2 * v7;
        v15 = v32 + 2;
        NumberOfBytesRead = 0LL;
        v16 = 2 * v7;
        if ( 2 * v7 >= v15 )
          v16 = v15;
        v9 = NtReadVirtualMemory(hProcess, BaseAddress, lpFilename, (unsigned int)v16, &NumberOfBytesRead);
        if ( v9 >= 0 )
        {
          if ( v16 == v32 + 2LL )
            LODWORD(v16) = v16 - 2;
          if ( (unsigned int)v16 >= v14 )
            lpFilename[((unsigned __int64)v14 >> 1) - 1] = 0;
          else
            lpFilename[(unsigned __int64)(unsigned int)v16 >> 1] = 0;
          return (unsigned int)v16 >> 1;
        }
      }
LABEL_34:
      BaseSetLastNTError(v9);
      return 0;
    }
LABEL_14:
    v13 = 6;
LABEL_38:
    SetLastError_0(v13);
    return 0;
  }
  ReturnLength[0] = 2 * v7;
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 16LL);
  if ( !Heap )
    goto LABEL_37;
  v19 = NtQueryInformationProcess(hProcess, ProcessImageFileNameWin32, Heap, ReturnLength[0] + 16, ReturnLength);
  if ( v19 != -1073741820 )
    goto LABEL_28;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ReturnLength[0]);
  if ( !Heap )
  {
LABEL_37:
    v13 = 8;
    goto LABEL_38;
  }
  v19 = NtQueryInformationProcess(hProcess, ProcessImageFileNameWin32, Heap, ReturnLength[0], ReturnLength);
LABEL_28:
  if ( v19 < 0 )
  {
    v21 = RtlNtStatusToDosError(v19);
    SetLastError_0(v21);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    return 0;
  }
  v20 = *(unsigned __int16 *)Heap >> 1;
  if ( v20 >= v7 )
    v20 = v7 - 1;
  if ( v20 )
    memcpy_0(lpFilename, Heap[1], 2LL * v20);
  lpFilename[v20] = 0;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v20;
}
