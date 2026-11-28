/*
 * XREFs of ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z @ 0x1804D7784
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1804D7134 (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x1804D987C (-_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z.c)
 */

HDDEDATA __fastcall EnumGroups(HSZ hszItem)
{
  void *v2; // rdi
  unsigned int v3; // r12d
  HANDLE FirstFileW; // r14
  int v5; // ebx
  SIZE_T v6; // rdx
  HLOCAL v7; // rax
  unsigned int v8; // r11d
  unsigned __int16 *v9; // r10
  HSZ StringHandleW; // rbx
  HDDEDATA DataHandleFromUnicode; // r14
  _WIN32_FIND_DATAW FindFileData; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+298h] [rbp+190h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v2 = 0LL;
  v3 = 0;
  SHGetSpecialFolderPathW(0LL, pszPath, 2, 1);
  PathCchAppend(pszPath, 0x104uLL, L"*.*");
  FirstFileW = FindFirstFileW(pszPath, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
    return DdeCreateDataHandle(g_dwDDEInst, (LPBYTE)&pSrc, 1u, 0, hszItem, 1u, 0);
  do
  {
    if ( (FindFileData.dwFileAttributes & 0x10) == 0
      || (FindFileData.dwFileAttributes & 2) != 0
      || !StrCmpICW(FindFileData.cFileName, L"desktop.ini")
      || FindFileData.cFileName[0] == 46
      && (!FindFileData.cFileName[1] || FindFileData.cFileName[1] == 46 && !FindFileData.cFileName[2]) )
    {
      continue;
    }
    v5 = lstrlenW(FindFileData.cFileName) + 2;
    v6 = 2LL * (v5 + v3 + 1);
    v7 = v2 ? LocalReAlloc(v2, v6, 0x42u) : LocalAlloc(0x40u, v6);
    if ( !v7 )
      break;
    v2 = v7;
    StringCchCopyW((char *)v7 + 2 * v3, (unsigned int)(v5 + 1), (char *)FindFileData.cFileName);
    StringCchCatW(v9, v8, (char *)L"\r\n");
    v3 += v5;
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  FindClose(FirstFileW);
  if ( !v2 )
    return DdeCreateDataHandle(g_dwDDEInst, (LPBYTE)&pSrc, 1u, 0, hszItem, 1u, 0);
  StringHandleW = hszItem;
  if ( !hszItem )
    StringHandleW = DdeCreateStringHandleW(g_dwDDEInst, "Groups", 1004);
  DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode((LPCWCH)v2, StringHandleW);
  if ( !hszItem )
    DdeFreeStringHandle(g_dwDDEInst, StringHandleW);
  LocalFree(v2);
  return DataHandleFromUnicode;
}
