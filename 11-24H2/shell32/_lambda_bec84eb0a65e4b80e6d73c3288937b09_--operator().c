/*
 * XREFs of _lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator() @ 0x180499B90
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x18049F8A4 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180216DAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     GetFixedFileInfo @ 0x18049BE74 (GetFixedFileInfo.c)
 *     GetVersionInfoData @ 0x18049C114 (GetVersionInfoData.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator()(_DWORD **a1)
{
  const char *v2; // r9
  int VersionInfoData; // eax
  unsigned int v5; // ebx
  int FixedFileInfo; // eax
  unsigned int v7; // edi
  _DWORD *v8; // r14
  const char *v9; // r9
  int v10; // eax
  int v11; // eax
  HLOCAL v12; // rdi
  int v13; // eax
  unsigned int v14; // esi
  LPVOID lpBuffer; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v16; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-D0h]
  HLOCAL v18; // [rsp+38h] [rbp-C8h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Filename[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR Buffer[264]; // [rsp+460h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+598h]

  memset_0(Filename, 0, 0x208uLL);
  if ( !GetModuleFileNameW(g_hinst, Filename, 0x104u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xDCE,
             (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
             v2);
  hMem = 0LL;
  VersionInfoData = GetVersionInfoData(Filename);
  v5 = VersionInfoData;
  if ( VersionInfoData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD2,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)VersionInfoData);
    return v5;
  }
  lpBuffer = 0LL;
  FixedFileInfo = GetFixedFileInfo(hMem, &lpBuffer);
  v7 = FixedFileInfo;
  if ( FixedFileInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD5,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)FixedFileInfo);
    return v7;
  }
  v8 = *a1;
  *v8 = *((_DWORD *)lpBuffer + 2);
  v8[1] = *((_DWORD *)lpBuffer + 3);
  memset_0(Buffer, 0, 0x208uLL);
  if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0xDDC,
                           (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
                           v9);
  memset_0(pszPath, 0, 0x208uLL);
  v10 = StringCchPrintfW(pszPath, 260LL, L"%s\\SystemResources\\shell32.dll.mun", Buffer);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE0,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)v10);
    return v7;
  }
  if ( !PathFileExistsW(pszPath) )
  {
    v7 = -2147024894;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE3,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)0x80070002LL);
    return v7;
  }
  v18 = 0LL;
  v11 = GetVersionInfoData(pszPath);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE6,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)v11);
    if ( v18 )
      LocalFree(v18);
    return v7;
  }
  v16 = 0LL;
  v12 = v18;
  v13 = GetFixedFileInfo(v18, &v16);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v8[2] = *((_DWORD *)v16 + 2);
    v8[3] = *((_DWORD *)v16 + 3);
    if ( v12 )
      LocalFree(v12);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE9,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)v13);
    if ( v12 )
      LocalFree(v12);
    return v14;
  }
}
