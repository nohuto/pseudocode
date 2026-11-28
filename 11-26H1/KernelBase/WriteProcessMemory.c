/*
 * XREFs of WriteProcessMemory @ 0x1800E8C50
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteProcessMemory(
        HANDLE hProcess,
        LPVOID lpBaseAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesWritten)
{
  PVOID v7; // rdi
  char *v8; // rsi
  int v9; // ebx
  char v10; // r15
  NTSTATUS v11; // eax
  ULONG v13; // r14d
  __int64 v14; // rax
  int v15; // eax
  ULONG v16; // r14d
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // [rsp+38h] [rbp-51h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+40h] [rbp-49h] BYREF
  PVOID v23; // [rsp+48h] [rbp-41h] BYREF
  ULONG OldAccessProtection; // [rsp+50h] [rbp-39h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-31h] BYREF
  ULONG_PTR NumberOfBytesWritten; // [rsp+60h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-21h] BYREF
  __int128 VirtualMemoryInformation; // [rsp+70h] [rbp-19h] BYREF
  __int128 v29; // [rsp+80h] [rbp-9h]
  __int128 v30; // [rsp+90h] [rbp+7h]

  OldAccessProtection = 0;
  BaseAddress = 0LL;
  NumberOfBytesToProtect = 0LL;
  NumberOfBytesWritten = 0LL;
  VirtualMemoryInformation = 0LL;
  v21 = 0LL;
  v29 = 0LL;
  Handle = 0LL;
  v30 = 0LL;
  v23 = 0LL;
  RtlOpenCrossProcessEmulatorWorkConnection(hProcess, &Handle, &v23);
  v7 = v23;
  if ( v23 )
    v8 = (char *)v23 + 8;
  else
    v8 = 0LL;
  v9 = NtQueryVirtualMemory(
         hProcess,
         lpBaseAddress,
         MemoryPrivilegedBasicInformation,
         &VirtualMemoryInformation,
         0x30uLL,
         0LL);
  if ( v9 < 0 )
  {
LABEL_10:
    if ( v23 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v23);
      NtClose(Handle);
    }
    goto LABEL_12;
  }
  v10 = 0;
  if ( (BYTE4(v30) & 0xCC) != 0 )
    goto LABEL_5;
  if ( (BYTE4(v30) & 0x30) == 0 )
  {
LABEL_37:
    v9 = -1073741819;
    goto LABEL_10;
  }
  if ( DWORD2(v30) != 0x1000000 )
  {
    if ( DWORD2(v30) == 0x20000 )
    {
      v15 = 1610612800;
      goto LABEL_24;
    }
    goto LABEL_37;
  }
  v15 = 1610612864;
LABEL_24:
  v16 = v15 | DWORD1(v30) & 0xFFFFFFCF;
  BaseAddress = (PVOID)VirtualMemoryInformation;
  NumberOfBytesToProtect = ~((unsigned int)PageSize - 1LL) & ((unsigned int)PageSize
                                                            + ((unsigned __int64)lpBaseAddress & ((unsigned int)PageSize
                                                                                                - 1LL))
                                                            + nSize
                                                            - 1);
  if ( NumberOfBytesToProtect > *((_QWORD *)&v29 + 1) )
    NumberOfBytesToProtect = *((_QWORD *)&v29 + 1);
  if ( v23 )
  {
    v17 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 4) = 4;
      *(_QWORD *)(v17 + 8) = BaseAddress;
      *(_QWORD *)(v17 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v17 + 24) = v16;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v17, &v21);
      if ( v21 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
  }
  v9 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, v16, &OldAccessProtection);
  if ( v23 )
  {
    v18 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v18 )
    {
      *(_DWORD *)(v18 + 4) = 5;
      *(_QWORD *)(v18 + 8) = BaseAddress;
      *(_QWORD *)(v18 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v18 + 24) = v16;
      *(_DWORD *)(v18 + 28) = v9;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v18, &v21);
      if ( v21 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
  }
  if ( v9 < 0 )
    goto LABEL_10;
  v10 = 1;
LABEL_5:
  v11 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
  v9 = v11;
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = NumberOfBytesWritten;
  if ( v11 >= 0 && v23 )
  {
    v19 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v19 )
    {
      *(_DWORD *)(v19 + 4) = 6;
      *(_QWORD *)(v19 + 8) = lpBaseAddress;
      *(_QWORD *)(v19 + 16) = nSize;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v19, &v21);
      if ( v21 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
  }
  if ( !v10 )
    goto LABEL_10;
  v13 = OldAccessProtection | 0x60000000;
  if ( (OldAccessProtection & 0xF0) == 0 )
    v13 = OldAccessProtection | 0x20000000;
  if ( v23 )
  {
    v20 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v20 )
    {
      *(_DWORD *)(v20 + 4) = 4;
      *(_QWORD *)(v20 + 8) = BaseAddress;
      *(_QWORD *)(v20 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v20 + 24) = v13;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v20, &v21);
      if ( v21 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
  }
  v9 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, v13, &OldAccessProtection);
  if ( v23 )
  {
    v14 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v14 )
    {
      *(_DWORD *)(v14 + 4) = 5;
      *(_QWORD *)(v14 + 8) = BaseAddress;
      *(_QWORD *)(v14 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v14 + 24) = v13;
      *(_DWORD *)(v14 + 28) = v9;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v14, &v21);
      if ( v21 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
    goto LABEL_10;
  }
LABEL_12:
  if ( v9 >= 0 )
    return 1;
  BaseSetLastNTError(v9);
  return 0;
}
