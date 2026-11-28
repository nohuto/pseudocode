/*
 * XREFs of FindClose @ 0x18007E8F0
 * Callers:
 *     GetLongPathNameW @ 0x18007D9C0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18007ED10 (GetShortPathNameW.c)
 *     FindFirstFileA @ 0x18007F520 (FindFirstFileA.c)
 *     GetInstalledMUILanguages @ 0x18008BBB0 (GetInstalledMUILanguages.c)
 *     FindFirstStreamW @ 0x1800CBBB0 (FindFirstStreamW.c)
 *     FindFirstFileNameW @ 0x1800E1320 (FindFirstFileNameW.c)
 *     FindFirstFileExA @ 0x18010B4F0 (FindFirstFileExA.c)
 *     FindFirstFileExFromAppW @ 0x180118AA0 (FindFirstFileExFromAppW.c)
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18015A71C (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x18015A890 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall FindClose(HANDLE hFindFile)
{
  void *v2; // rdi
  void *v3; // r14
  int v4; // eax

  if ( hFindFile == HANDLE_FLAG_INHERIT )
    return 1;
  if ( hFindFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  else
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
    v2 = *(void **)hFindFile;
    v3 = (void *)*((_QWORD *)hFindFile + 1);
    *(_QWORD *)hFindFile = -1LL;
    *((_QWORD *)hFindFile + 1) = 0LL;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
    v4 = NtClose(v2);
    if ( v4 < 0 )
    {
      BaseSetLastNTError(v4);
      return 0;
    }
    else
    {
      if ( v3 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, hFindFile);
      return 1;
    }
  }
}
