/*
 * XREFs of GetInstalledMUILanguages @ 0x18008BBB0
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x1800898A4 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     InternalFindFirstFileExW @ 0x18007E1E0 (InternalFindFirstFileExW.c)
 *     FindClose @ 0x18007E8F0 (FindClose.c)
 *     FindNextFileW @ 0x18008BE60 (FindNextFileW.c)
 *     GetModuleFileNameW @ 0x18008C710 (GetModuleFileNameW.c)
 *     QueryDosDeviceW @ 0x1800BB9F0 (QueryDosDeviceW.c)
 *     GetLogicalDriveStringsW @ 0x1800BEF00 (GetLogicalDriveStringsW.c)
 *     __report_rangecheckfailure @ 0x1801305B0 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetInstalledMUILanguages(HMODULE Address, __int64 a2)
{
  const wchar_t **Heap; // r13
  NTSTATUS v5; // ecx
  void *FirstFile; // rbx
  BOOL i; // eax
  unsigned int v9; // eax
  PVOID v10; // rax
  unsigned int v11; // eax
  unsigned __int64 v12; // rbx
  wchar_t *v13; // rax
  char *v14; // r15
  WCHAR *v15; // r14
  int v16; // r12d
  unsigned int v17; // eax
  __int64 v18; // rbx
  size_t v19; // rax
  size_t v20; // rdi
  const wchar_t *v21; // rbx
  size_t v22; // rax
  int Length; // [rsp+20h] [rbp-E0h]
  DWORD Lcid; // [rsp+30h] [rbp-D0h] BYREF
  PVOID pFileNamePrt; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DeviceName; // [rsp+2B0h] [rbp+1B0h] BYREF
  int v31; // [rsp+2B2h] [rbp+1B2h]
  WCHAR Filename[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR TargetPath[264]; // [rsp+4D0h] [rbp+3D0h] BYREF
  WCHAR Buffer[520]; // [rsp+6E0h] [rbp+5E0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  Lcid = 0;
  pFileNamePrt = 0LL;
  DestinationString = 0LL;
  if ( !Address || !a2 )
  {
    v5 = -1073741811;
    goto LABEL_7;
  }
  if ( ((unsigned __int8)Address & 3) != 0 )
  {
    if ( LdrGetFileNameFromLoadAsDataTable(Address, &pFileNamePrt) >= 0 )
    {
      v11 = wcslen((const wchar_t *)pFileNamePrt);
      if ( v11 < 0x104 )
      {
        v12 = v11;
        memcpy_0(Filename, pFileNamePrt, v12 * 2);
        if ( v12 >= 260 )
          _report_rangecheckfailure();
        Filename[v12] = 0;
        goto LABEL_28;
      }
    }
    goto LABEL_5;
  }
  if ( !GetModuleFileNameW(Address, Filename, 0x104u) )
  {
LABEL_5:
    ResultLength = 0LL;
    Heap = (const wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x228uLL);
    if ( !Heap )
      goto LABEL_6;
    v14 = 0LL;
    if ( NtQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           Address,
           MemoryMappedFilenameInformation,
           Heap,
           0x228uLL,
           &ResultLength) < 0 )
      goto LABEL_12;
    v14 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, *(unsigned __int16 *)Heap);
    if ( v14 )
    {
      Buffer[0] = 0;
      if ( GetLogicalDriveStringsW(0x207u, Buffer) )
      {
        v31 = 58;
        v15 = Buffer;
        v16 = 0;
        do
        {
          DeviceName = *v15;
          if ( QueryDosDeviceW(&DeviceName, TargetPath, 0x104u) )
          {
            v17 = wcslen(TargetPath);
            if ( v17 >= 0x104 )
              goto LABEL_44;
            v18 = v17;
            if ( _wcsnicmp(Heap[1], TargetPath, v17) )
            {
              v16 = 0;
            }
            else
            {
              v16 = 1;
              v19 = wcslen(&DeviceName);
              memcpy_0(v14, &DeviceName, 2 * v19);
              v20 = *(unsigned __int16 *)Heap - 2 * v18;
              v21 = &Heap[1][v18];
              v22 = wcslen(&DeviceName);
              memcpy_0(&v14[2 * v22], v21, v20);
            }
          }
          while ( *v15++ )
            ;
        }
        while ( !v16 && *v15 );
      }
      v13 = wcsrchr((const wchar_t *)v14, 0x5Cu);
      if ( v13 )
        goto LABEL_43;
LABEL_44:
      v5 = -1073741672;
    }
    else
    {
LABEL_6:
      v5 = -1073741801;
    }
LABEL_7:
    BaseSetLastNTError(v5);
    return 0LL;
  }
LABEL_28:
  v13 = wcsrchr(Filename, 0x5Cu);
  v14 = (char *)Filename;
LABEL_43:
  *(_DWORD *)(v13 + 1) = 42;
LABEL_12:
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = (void *)InternalFindFirstFileExW((PCWSTR)v14, 0, (__int64)&FindFileData, 0, Length, 0);
  if ( FirstFile == (void *)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent();
    return 0LL;
  }
  for ( i = 1; i; i = FindNextFileW(FirstFile, &FindFileData) )
  {
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, FindFileData.cFileName);
      if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        v9 = *(_DWORD *)(a2 + 4);
        if ( *(_DWORD *)a2 >= v9 )
        {
          v10 = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a2 + 8), 2LL * (v9 + 32));
          if ( !v10 )
          {
            BaseSetLastNTError(-1073741801);
            FindClose(FirstFile);
            return 0LL;
          }
          *(_DWORD *)(a2 + 4) += 32;
          *(_QWORD *)(a2 + 8) = v10;
        }
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * (unsigned int)(*(_DWORD *)a2)++) = Lcid;
      }
    }
  }
  FindClose(FirstFile);
  return 1LL;
}
