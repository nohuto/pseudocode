/*
 * XREFs of ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D6BE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180232E48 (__report_rangecheckfailure.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804D841C (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_KeepLastGroup@@YAXPEBG@Z @ 0x1804DA0D4 (-_KeepLastGroup@@YAXPEBG@Z.c)
 */

__int64 __fastcall DDE_DeleteGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3, int a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rcx
  struct _SHFILEOPSTRUCTW v7; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  if ( *a2 - 1 <= 2
    && (int)GetGroupPath(&a1[a2[1]], String, *(_DWORD *)a3, a4) >= 0
    && (unsigned int)PathFileExistsAndAttributesW(String, 0LL) )
  {
    v5 = 2LL * lstrlenW(String) + 2;
    if ( v5 >= 0x20A )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)String + v5) = 0;
    v7.pFrom = String;
    v7.hwnd = 0LL;
    *(_QWORD *)&v7.wFunc = 3LL;
    v7.pTo = 0LL;
    *(_DWORD *)&v7.fFlags = 28;
    memset(&v7.fAnyOperationsAborted, 0, 20);
    STORAGE_SHFileOperation(&v7);
    _KeepLastGroup(&c_szNULL);
    return 1;
  }
  return v4;
}
