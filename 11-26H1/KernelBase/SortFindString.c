/*
 * XREFs of SortFindString @ 0x18009DF20
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall SortFindString(
        LPCWSTR lpLocaleName,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  LPARAM v10; // rbx
  LPNLSVERSIONINFO v16; // rdx
  LPARAM *p_sortHandle; // r8
  PVOID SortNode; // rax
  int v19; // eax
  _QWORD v20[9]; // [rsp+50h] [rbp-48h] BYREF

  v10 = sortHandle;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_6;
  }
  v16 = lpVersionInformation;
  if ( !lpVersionInformation )
  {
LABEL_6:
    if ( !g_definedDefaultSortVersion )
    {
      v20[0] = 32LL;
      memset(&v20[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v20) && QueryRegSortVersionDll((__int64)v20, 0LL, 0) )
          v19 = HIDWORD(v20[0]);
        else
          v19 = 256;
        dword_1803AE2B4 = v19 | 0xFF;
        dword_1803AE2B8 = v19 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v16 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_8;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 32 && lpVersionInformation->dwNLSVersionInfoSize != 12 )
  {
    SetLastError_0(0x7Au);
    return -1;
  }
LABEL_8:
  p_sortHandle = &sortHandle;
  if ( !v10 )
    p_sortHandle = 0LL;
  SortNode = GetSortNode((__int16 *)lpLocaleName, (__int64)v16, (__int64)p_sortHandle);
  if ( SortNode )
    return (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))SortNode + 31))(
             SortNode,
             dwFindNLSStringFlags ^ 0x8000000,
             lpStringSource,
             (unsigned int)cchSource,
             lpStringValue,
             cchValue,
             pcchFound,
             lpReserved,
             sortHandle);
  SetLastError_0(0x57u);
  return -1;
}
