/*
 * XREFs of ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_KeepLastGroup@@YAXPEBG@Z
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

__int64 __fastcall DDE_DeleteGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rcx
  _QWORD v6[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v7; // [rsp+40h] [rbp-C0h]
  __int128 v8; // [rsp+44h] [rbp-BCh]
  int v9; // [rsp+54h] [rbp-ACh]
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = 0;
  if ( *a2 - 1 <= 2
    && (int)GetGroupPath((WCHAR *)&a1[a2[1]], String, *(_DWORD *)a3) >= 0
    && (unsigned int)PathFileExistsAndAttributesW((__int64)String, 0LL) )
  {
    v4 = 2LL * lstrlenW(String) + 2;
    if ( v4 >= 0x20A )
    {
      _report_rangecheckfailure();
    }
    *(WCHAR *)((char *)String + v4) = 0;
    v6[2] = String;
    v6[0] = 0LL;
    v9 = 0;
    v6[1] = 3LL;
    v6[3] = 0LL;
    v7 = 28;
    v8 = 0LL;
    STORAGE_SHFileOperation((__int64)v6);
    _KeepLastGroup((WCHAR *)&c_szNULL);
    return 1;
  }
  return v3;
}
