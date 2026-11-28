/*
 * XREFs of SortCompareString @ 0x180020A30
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall SortCompareString(
        LPCWSTR lpLocaleName,
        DWORD dwCmpFlags,
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM lParam)
{
  LPARAM v9; // rbx
  LPNLSVERSIONINFO v14; // rdx
  LPARAM *p_lParam; // r8
  __int64 SortNode; // rax
  int v18; // eax
  _QWORD v19[9]; // [rsp+50h] [rbp-48h] BYREF

  v9 = lParam;
  if ( lParam )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
LABEL_9:
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_3;
  }
  v14 = lpVersionInformation;
  if ( !lpVersionInformation )
  {
LABEL_3:
    if ( !g_definedDefaultSortVersion )
    {
      v19[0] = 32LL;
      memset(&v19[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v19) && QueryRegSortVersionDll((__int64)v19, 0LL, 0) )
          v18 = HIDWORD(v19[0]);
        else
          v18 = 256;
        dword_1803AE2B4 = v18 | 0xFF;
        dword_1803AE2B8 = v18 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v14 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
LABEL_5:
    p_lParam = &lParam;
    if ( !v9 )
      p_lParam = 0LL;
    SortNode = GetSortNode(lpLocaleName, v14, p_lParam);
    if ( SortNode )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(SortNode + 240))(
               SortNode,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               (unsigned int)cchCount1,
               lpString2,
               cchCount2,
               lpReserved,
               lParam);
    goto LABEL_9;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize == 32 || lpVersionInformation->dwNLSVersionInfoSize == 12 )
    goto LABEL_5;
  SetLastError_0(0x7Au);
  return 0;
}
