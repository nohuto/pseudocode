/*
 * XREFs of ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x180524B74
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180524448 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180587404 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSaveLocationsTask::_UpdateLibraryIcon(
        CSaveLocationsTask *this,
        struct IShellLibraryPriv *a2,
        const unsigned __int16 *a3)
{
  signed int v6; // ebx
  __int64 v7; // rax
  unsigned int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  char v13; // di
  __int64 v14; // r8
  void *v15; // rcx
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[24]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v20[296]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR FileName[560]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)a2 + 80LL))(a2);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)a2;
    pv = 0LL;
    v8 = 1;
    if ( (*(int (__fastcall **)(struct IShellLibraryPriv *, LPVOID *))(v7 + 64))(a2, &pv) >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)pv + v9) );
      if ( v9 >= 0xC && !(unsigned int)_o__wcsnicmp(pv, L"DefaultIcon", 11LL) )
        v8 = wcstoul((const wchar_t *)pv + 11, 0LL, 10) + 1;
    }
    v17 = v8;
    v6 = StringCchPrintfW(v20, 296LL, L"%s%d", L"DefaultIcon", v17);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW(FileName, 556LL, L"%s:%s", a3, v20);
      if ( v6 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v10,
            &Shell32_LibraryManagementDialog_CreateIcon_Start,
            v11,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v19);
        v13 = WriteIconToICOFile((LPCWSTR)this + 46, *((_DWORD *)this + 153), FileName);
        v6 = v13 == 0 ? 0x80004005 : 0;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          LOBYTE(v12) = -v13;
          McGenEventWrite_EtwEventWriteTransfer(
            v12,
            &Shell32_LibraryManagementDialog_CreateIcon_Stop,
            v14,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v19);
        }
        if ( v13 )
        {
          v6 = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, unsigned __int16 *))(*(_QWORD *)a2 + 72LL))(
                 a2,
                 v20);
          if ( v6 >= 0 )
          {
            v15 = pv;
            if ( !pv )
            {
LABEL_20:
              CoTaskMemFree(v15);
              return (unsigned int)v6;
            }
            v6 = StringCchPrintfW(FileName, 556LL, L"%s:%s", a3, pv);
            if ( v6 >= 0 )
              DeleteFileW(FileName);
          }
        }
      }
    }
    v15 = pv;
    goto LABEL_20;
  }
  return (unsigned int)v6;
}
