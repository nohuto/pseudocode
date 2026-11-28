/*
 * XREFs of ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x1802AB520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180087668 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800C8024 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18015A958 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl(void__)_&CloseHandle_______ @ 0x1801FC46C (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil-_ea_1801FC46C.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??$emplace_back@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@$$QEAV23@@Z @ 0x1802AB34C (--$emplace_back@V-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1.c)
 *     ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802AB48C (-GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::IdleDiskResource::SetupHandle(Microsoft::Diagnostics::IdleDiskResource *this)
{
  unsigned __int16 *v2; // rax
  LPCWSTR *v3; // rcx
  HRESULT v4; // eax
  const WCHAR *v5; // rcx
  HANDLE FileW; // rdi
  wil::details::in1diag3 *v7; // r9
  unsigned int *v8; // rbx
  const struct std::nothrow_t *v9; // rdx
  signed int LastError; // eax
  char v11; // cl
  const struct std::nothrow_t *v12; // rdx
  unsigned int *v13; // rsi
  unsigned int *v14; // rcx
  const char *v15; // r9
  unsigned int i; // edi
  LPCWSTR *v17; // rax
  HRESULT v18; // eax
  const WCHAR *v19; // rcx
  wil::details::in1diag3 *v20; // r9
  __int64 v21; // r8
  LPCWSTR *v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-89h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-89h]
  DWORD BytesReturned; // [rsp+48h] [rbp-69h] BYREF
  HANDLE v28; // [rsp+50h] [rbp-61h] BYREF
  LPVOID lpOutBuffer; // [rsp+58h] [rbp-59h] BYREF
  void *v30; // [rsp+60h] [rbp-51h] BYREF
  LPCWSTR v31[2]; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-39h]
  unsigned __int64 v33; // [rsp+80h] [rbp-31h]
  LPCWSTR lpFileName[2]; // [rsp+88h] [rbp-29h] BYREF
  unsigned __int64 v35; // [rsp+98h] [rbp-19h]
  unsigned __int64 v36; // [rsp+A0h] [rbp-11h]
  _QWORD Src[4]; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v38[16]; // [rsp+C8h] [rbp+17h] BYREF
  LPCWSTR *v39; // [rsp+D8h] [rbp+27h]
  int v40; // [rsp+E0h] [rbp+2Fh]
  int v41; // [rsp+E4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath(Src);
  std::wstring::wstring((__int64)lpFileName, 10LL, 0);
  v2 = (unsigned __int16 *)Src;
  if ( Src[3] > 7uLL )
    v2 = (unsigned __int16 *)Src[0];
  v3 = lpFileName;
  if ( v36 > 7 )
    v3 = (LPCWSTR *)lpFileName[0];
  v4 = StringCchPrintfW((wchar_t *)v3, (unsigned int)v35, (wchar_t *)L"\\\\.\\%c:", *v2);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x27,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
      (const char *)(unsigned int)v4,
      dwCreationDisposition);
  v5 = (const WCHAR *)lpFileName;
  if ( v36 > 7 )
    v5 = lpFileName[0];
  FileW = CreateFileW(v5, 0, 3u, 0LL, 3u, 0, 0LL);
  v30 = FileW;
  if ( !Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl_void_____CloseHandle_______(&v30) )
    wil::details::in1diag3::Throw_GetLastError(
      v7,
      (void *)0x2B,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
      (const char *)v7);
  std::make_unique<unsigned char [0],0>(&lpOutBuffer, 0x20uLL);
  BytesReturned = 0;
  v8 = (unsigned int *)lpOutBuffer;
  if ( !DeviceIoControl(FileW, 0x560000u, 0LL, 0, lpOutBuffer, 0x20u, &BytesReturned, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError == 122 || (v11 = 1, LastError == 234) )
      v11 = 0;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( v11 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        (const char *)(unsigned int)LastError,
        dwCreationDispositiona);
    v13 = (unsigned int *)operator new[](BytesReturned);
    v14 = v8;
    v8 = v13;
    lpOutBuffer = v13;
    if ( v14 )
      operator delete(v14, v12);
    if ( !DeviceIoControl(FileW, 0x560000u, 0LL, 0, v13, BytesReturned, &BytesReturned, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x39,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        v15);
  }
  for ( i = 0; i < *v8; ++i )
  {
    std::wstring::wstring((__int64)v31, 260LL, 0);
    v17 = v31;
    if ( v33 > 7 )
      v17 = (LPCWSTR *)v31[0];
    v18 = StringCchPrintfW((wchar_t *)v17, (unsigned int)v32, (wchar_t *)L"\\\\.\\PhysicalDrive%u", v8[6 * i + 2]);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        (const char *)(unsigned int)v18,
        dwCreationDispositiona);
    v19 = (const WCHAR *)v31;
    if ( v33 > 7 )
      v19 = v31[0];
    v28 = CreateFileW(v19, 0, 3u, 0LL, 3u, 0, 0LL);
    if ( !Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl_void_____CloseHandle_______(&v28) )
      wil::details::in1diag3::Throw_GetLastError(
        v20,
        (void *)0x47,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        (const char *)v20);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::emplace_back<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
      (__int64)this + 56,
      &v28);
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
    {
      v22 = v31;
      if ( v33 > 7 )
        v22 = (LPCWSTR *)v31[0];
      if ( v22 )
      {
        v23 = -1LL;
        do
          ++v23;
        while ( *((_WORD *)v22 + v23) );
        v24 = 2 * v23 + 2;
      }
      else
      {
        v24 = 10;
        v22 = (LPCWSTR *)L"NULL";
      }
      v39 = v22;
      v40 = v24;
      v41 = 0;
      McGenEventWrite_EventWriteTransfer(
        PerfTrackScenarioProvider_Context,
        &IdleDetection_Disk_OpenedDisk,
        v21,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v38);
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v28);
    std::wstring::_Tidy_deallocate((__int64)v31);
  }
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&lpOutBuffer, v9);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v30);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
