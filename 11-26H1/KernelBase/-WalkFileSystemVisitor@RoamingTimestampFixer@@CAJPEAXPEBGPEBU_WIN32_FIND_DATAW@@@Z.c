/*
 * XREFs of ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18012A5D0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     SetFileTime @ 0x1800FCA80 (SetFileTime.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18012A6CC (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x18014C0C8 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::WalkFileSystemVisitor(
        const FILETIME *a1,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3)
{
  HANDLE FileW; // rax
  void *v6; // rbx
  unsigned int LastErrorMsg; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a3->dwFileAttributes & 0x10) != 0 || !StateFileTime::IsInRange(a1, a1 + 1, &a3->ftLastWriteTime) )
    return 0LL;
  FileW = CreateFileW(a2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
  v6 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return wil::details::in1diag3::Return_GetLastErrorMsg(
             retaddr,
             (void *)0x2B,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
             "CreateFileW %ws",
             (const char *)a2);
  if ( SetFileTime(FileW, 0LL, 0LL, a1 + 2) )
  {
    if ( v6 )
      CloseHandle(v6);
    return 0LL;
  }
  LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                   retaddr,
                   (void *)0x2D,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                   "SetFileTime %ws",
                   (const char *)a2);
  if ( v6 )
    CloseHandle(v6);
  return LastErrorMsg;
}
