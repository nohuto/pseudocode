/*
 * XREFs of FindNextFileW @ 0x18008BE60
 * Callers:
 *     FindNextFileA @ 0x18008BA60 (FindNextFileA.c)
 *     GetInstalledMUILanguages @ 0x18008BBB0 (GetInstalledMUILanguages.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x18015A900 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  BOOL v4; // r13d
  _RTL_CRITICAL_SECTION *v5; // r15
  unsigned int *Heap; // rax
  unsigned int *FileInformation; // rsi
  __int64 v8; // rax
  char *v9; // rax
  unsigned int v10; // eax
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  int v15; // eax
  unsigned int *v16; // rcx
  _DWORD *v17; // rdx
  unsigned __int64 v18; // rax
  SIZE_T v19; // r8
  int v20; // edi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-38h] BYREF

  IoStatusBlock = 0LL;
  if ( hFindFile == HANDLE_FLAG_INHERIT )
  {
    BaseSetLastNTError(-2147483642);
    return 0;
  }
  else
  {
    if ( hFindFile != (HANDLE)-1LL )
    {
      v4 = 1;
      v5 = (_RTL_CRITICAL_SECTION *)((char *)hFindFile + 40);
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
      Heap = (unsigned int *)*((_QWORD *)hFindFile + 1);
      if ( !Heap )
      {
        v19 = 0x10000LL;
        v20 = 0x10000;
        if ( (*((_DWORD *)hFindFile + 9) & 2) == 0 )
        {
          v20 = 4096;
          v19 = 4096LL;
        }
        Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, v19);
        *((_QWORD *)hFindFile + 1) = Heap;
        if ( !Heap )
        {
          RtlSetLastWin32Error(8u);
          v4 = 0;
          goto LABEL_34;
        }
        *((_QWORD *)hFindFile + 2) = Heap;
        *((_DWORD *)hFindFile + 6) = v20;
        *((_DWORD *)hFindFile + 7) = 0;
      }
      FileInformation = (unsigned int *)*((_QWORD *)hFindFile + 2);
      if ( Heap != FileInformation )
        goto LABEL_5;
      v15 = NtQueryDirectoryFileEx(
              *(HANDLE *)hFindFile,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              FileInformation,
              *((_DWORD *)hFindFile + 6),
              (FILE_INFORMATION_CLASS)(3 - (*((_DWORD *)hFindFile + 8) != 0)),
              (*((_DWORD *)hFindFile + 9) & 4) != 0 ? 8 : 0,
              0LL);
      if ( v15 == -2147483643 && IoStatusBlock.Information )
      {
        v16 = FileInformation;
        v17 = 0LL;
        while ( 1 )
        {
          v18 = *v16;
          if ( !(_DWORD)v18 )
            break;
          v17 = v16;
          v16 += v18 >> 2;
        }
        if ( v17 )
          *v17 = 0;
        goto LABEL_5;
      }
      if ( v15 >= 0 )
      {
LABEL_5:
        v8 = *FileInformation;
        if ( (_DWORD)v8 )
          v9 = (char *)FileInformation + v8;
        else
          v9 = (char *)*((_QWORD *)hFindFile + 1);
        *((_QWORD *)hFindFile + 2) = v9;
        lpFindFileData->dwFileAttributes = FileInformation[14];
        lpFindFileData->ftCreationTime = (FILETIME)*((_QWORD *)FileInformation + 1);
        lpFindFileData->ftLastAccessTime = (FILETIME)*((_QWORD *)FileInformation + 2);
        lpFindFileData->ftLastWriteTime = (FILETIME)*((_QWORD *)FileInformation + 3);
        lpFindFileData->nFileSizeHigh = FileInformation[11];
        lpFindFileData->nFileSizeLow = FileInformation[10];
        v10 = 518;
        if ( FileInformation[15] <= 0x206 )
          v10 = FileInformation[15];
        v11 = v10;
        v12 = 94LL;
        if ( *((_DWORD *)hFindFile + 8) )
          v12 = 68LL;
        memcpy_0(lpFindFileData->cFileName, (char *)FileInformation + v12, (unsigned int)v11);
        lpFindFileData->cFileName[v11 >> 1] = 0;
        if ( *((_DWORD *)hFindFile + 8) )
        {
          lpFindFileData->cAlternateFileName[0] = 0;
        }
        else
        {
          v13 = *((char *)FileInformation + 68);
          if ( *((_BYTE *)FileInformation + 68) >= 0x18u )
            v13 = 24;
          v14 = v13;
          memcpy_0(lpFindFileData->cAlternateFileName, (char *)FileInformation + 70, v13);
          lpFindFileData->cAlternateFileName[v14 >> 1] = 0;
        }
        if ( (FileInformation[14] & 0x400) != 0 )
          lpFindFileData->dwReserved0 = FileInformation[16];
        goto LABEL_34;
      }
      BaseSetLastNTError(v15);
      v4 = 0;
LABEL_34:
      RtlLeaveCriticalSection(v5);
      return v4;
    }
    RtlSetLastWin32Error(6u);
    return 0;
  }
}
