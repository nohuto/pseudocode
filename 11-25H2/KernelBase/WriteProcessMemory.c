/*
 * XREFs of WriteProcessMemory @ 0x18008E1D0
 * Callers:
 *     WerpLaunchAeDebug @ 0x18008D66C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteProcessMemory(
        HANDLE hProcess,
        LPVOID lpBaseAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesWritten)
{
  PVOID v6; // rdi
  char *v7; // rsi
  char v9; // r15
  int v10; // ebx
  ULONG v12; // r14d
  __int64 v13; // rax
  int v14; // eax
  ULONG v15; // r14d
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+38h] [rbp-51h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+40h] [rbp-49h] BYREF
  PVOID v22; // [rsp+48h] [rbp-41h] BYREF
  ULONG OldAccessProtection; // [rsp+50h] [rbp-39h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-31h] BYREF
  ULONG_PTR NumberOfBytesWritten; // [rsp+60h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-21h] BYREF
  __int128 VirtualMemoryInformation; // [rsp+70h] [rbp-19h] BYREF
  __int128 v28; // [rsp+80h] [rbp-9h]
  __int128 v29; // [rsp+90h] [rbp+7h]

  OldAccessProtection = 0;
  BaseAddress = 0LL;
  NumberOfBytesToProtect = 0LL;
  NumberOfBytesWritten = 0LL;
  v6 = 0LL;
  VirtualMemoryInformation = 0LL;
  v20 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  Handle = 0LL;
  v29 = 0LL;
  v22 = 0LL;
  RtlOpenCrossProcessEmulatorWorkConnection(hProcess, &Handle, &v22);
  if ( v22 )
  {
    v6 = v22;
    v7 = (char *)v22 + 8;
  }
  v9 = 0;
  v10 = NtQueryVirtualMemory(
          hProcess,
          lpBaseAddress,
          MemoryPrivilegedBasicInformation,
          &VirtualMemoryInformation,
          0x30uLL,
          0LL);
  if ( v10 < 0 )
    goto LABEL_10;
  if ( (BYTE4(v29) & 0xCC) != 0 )
    goto LABEL_5;
  if ( (BYTE4(v29) & 0x30) == 0 )
    goto LABEL_36;
  if ( DWORD2(v29) != 0x1000000 )
  {
    if ( DWORD2(v29) == 0x20000 )
    {
      v14 = 1610612800;
      goto LABEL_24;
    }
LABEL_36:
    v10 = -1073741819;
LABEL_10:
    if ( v22 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v22);
      NtClose(Handle);
    }
    goto LABEL_12;
  }
  v14 = 1610612864;
LABEL_24:
  v15 = v14 | DWORD1(v29) & 0xFFFFFFCF;
  BaseAddress = (PVOID)VirtualMemoryInformation;
  NumberOfBytesToProtect = ~((unsigned int)PageSize - 1LL) & ((unsigned int)PageSize
                                                            + ((unsigned __int64)lpBaseAddress & ((unsigned int)PageSize
                                                                                                - 1LL))
                                                            + nSize
                                                            - 1);
  if ( NumberOfBytesToProtect > *((_QWORD *)&v28 + 1) )
    NumberOfBytesToProtect = *((_QWORD *)&v28 + 1);
  if ( v22 )
  {
    v16 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v16 )
    {
      *(_DWORD *)(v16 + 4) = 4;
      *(_QWORD *)(v16 + 8) = BaseAddress;
      *(_QWORD *)(v16 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v16 + 24) = v15;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v16, &v20);
      if ( v20 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
  }
  v10 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, v15, &OldAccessProtection);
  if ( v22 )
  {
    v17 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 4) = 5;
      *(_QWORD *)(v17 + 8) = BaseAddress;
      *(_QWORD *)(v17 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v17 + 24) = v15;
      *(_DWORD *)(v17 + 28) = v10;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v17, &v20);
      if ( v20 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
  }
  if ( v10 < 0 )
    goto LABEL_10;
  v9 = 1;
LABEL_5:
  v10 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = NumberOfBytesWritten;
  if ( v10 >= 0 && v22 )
  {
    v18 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v18 )
    {
      *(_DWORD *)(v18 + 4) = 6;
      *(_QWORD *)(v18 + 8) = lpBaseAddress;
      *(_QWORD *)(v18 + 16) = nSize;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v18, &v20);
      if ( v20 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
  }
  if ( !v9 )
    goto LABEL_10;
  v12 = OldAccessProtection | 0x60000000;
  if ( (OldAccessProtection & 0xF0) == 0 )
    v12 = OldAccessProtection | 0x20000000;
  if ( v22 )
  {
    v19 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v19 )
    {
      *(_DWORD *)(v19 + 4) = 4;
      *(_QWORD *)(v19 + 8) = BaseAddress;
      *(_QWORD *)(v19 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v19 + 24) = v12;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v19, &v20);
      if ( v20 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
  }
  v10 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, v12, &OldAccessProtection);
  if ( v22 )
  {
    v13 = RtlWow64PopCrossProcessWorkFromFreeList(v6);
    if ( v13 )
    {
      *(_DWORD *)(v13 + 4) = 5;
      *(_QWORD *)(v13 + 8) = BaseAddress;
      *(_QWORD *)(v13 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v13 + 24) = v12;
      *(_DWORD *)(v13 + 28) = v10;
      RtlWow64PushCrossProcessWorkOntoWorkList(v7, v13, &v20);
      if ( v20 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v6);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v7);
    }
    goto LABEL_10;
  }
LABEL_12:
  if ( v10 >= 0 )
    return 1;
  BaseSetLastNTError(v10);
  return 0;
}
