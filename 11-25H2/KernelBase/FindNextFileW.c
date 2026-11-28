/*
 * XREFs of FindNextFileW @ 0x180094CA0
 * Callers:
 *     FindNextFileA @ 0x1800948B0 (FindNextFileA.c)
 *     GetInstalledMUILanguages @ 0x180094A08 (GetInstalledMUILanguages.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x180153CE0 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  BOOL v4; // r15d
  _RTL_CRITICAL_SECTION *v5; // r12
  unsigned int *Heap; // rax
  unsigned int *FileInformation; // rsi
  __int64 v8; // rax
  char *v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // edi
  unsigned int *v18; // rcx
  _DWORD *v19; // rdx
  unsigned __int64 v20; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-38h] BYREF

  IoStatusBlock = 0LL;
  if ( hFindFile == HANDLE_FLAG_INHERIT )
  {
    BaseSetLastNTError(-2147483642);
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
        v16 = 0x10000;
        if ( (*((_BYTE *)hFindFile + 36) & 2) == 0 )
          v16 = 4096;
        v17 = v16;
        Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, v16);
        *((_QWORD *)hFindFile + 1) = Heap;
        if ( !Heap )
        {
          RtlSetLastWin32Error(8u);
          v4 = 0;
          goto LABEL_34;
        }
        *((_QWORD *)hFindFile + 2) = Heap;
        *((_DWORD *)hFindFile + 6) = v17;
        *((_DWORD *)hFindFile + 7) = 0;
        v4 = 1;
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
              2 * (*((_DWORD *)hFindFile + 9) & 4),
              0LL);
      if ( v15 == -2147483643 && IoStatusBlock.Information )
      {
        v18 = FileInformation;
        v19 = 0LL;
        while ( 1 )
        {
          v20 = *v18;
          if ( !(_DWORD)v20 )
            break;
          v19 = v18;
          v18 += v20 >> 2;
        }
        if ( v19 )
          *v19 = 0;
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
        v11 = 94LL;
        if ( *((_DWORD *)hFindFile + 8) )
          v11 = 68LL;
        v12 = v10;
        memcpy_0(lpFindFileData->cFileName, (char *)FileInformation + v11, v10);
        lpFindFileData->cFileName[v12 >> 1] = 0;
        if ( *((_DWORD *)hFindFile + 8) )
        {
          lpFindFileData->cAlternateFileName[0] = 0;
        }
        else
        {
          v13 = *((char *)FileInformation + 68);
          if ( v13 >= 0x18 )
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
  }
  return 0;
}
