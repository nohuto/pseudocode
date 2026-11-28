/*
 * XREFs of ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x18026BD40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18010D0B4 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180124E78 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18012A404 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@$$QEAV23@@Z @ 0x18026B9D0 (--$_Emplace_back_with_unused_capacity@V-$unique_any_t@V-$unique_storage@U-$handle_invalid_resour.c)
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z @ 0x18026B9F8 (--$_Emplace_reallocate@V-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHP.c)
 *     ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18026BCB8 (-GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::IdleDiskResource::SetupHandle(Microsoft::Diagnostics::IdleDiskResource *this)
{
  wchar_t *v2; // rax
  size_t v3; // rdx
  HRESULT v4; // eax
  const WCHAR *v5; // rax
  HANDLE FileW; // rax
  const char *v7; // r9
  void *v8; // rdi
  bool v9; // zf
  char v10; // al
  unsigned int *v11; // rbx
  const struct std::nothrow_t *v12; // rdx
  signed int LastError; // eax
  char v14; // cl
  const struct std::nothrow_t *v15; // rdx
  unsigned int *v16; // rsi
  unsigned int *v17; // rcx
  const char *v18; // r9
  unsigned int i; // edi
  wchar_t *v20; // rax
  size_t v21; // rdx
  HRESULT v22; // eax
  const WCHAR *v23; // rax
  HANDLE v24; // rax
  const char *v25; // r9
  char v26; // al
  void ***v27; // rcx
  char *v28; // rdx
  const wchar_t *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // ecx
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-89h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-89h]
  DWORD BytesReturned; // [rsp+48h] [rbp-69h] BYREF
  void *v36; // [rsp+50h] [rbp-61h] BYREF
  LPVOID lpOutBuffer; // [rsp+58h] [rbp-59h] BYREF
  void *v38; // [rsp+60h] [rbp-51h] BYREF
  _BYTE v39[16]; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v40[16]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v41[32]; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v42[16]; // [rsp+C8h] [rbp+17h] BYREF
  const wchar_t *v43; // [rsp+D8h] [rbp+27h]
  int v44; // [rsp+E0h] [rbp+2Fh]
  int v45; // [rsp+E4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath((__int64)v41);
  std::wstring::wstring((__int64)v40, 10LL, 0);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v41);
  v2 = (wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v40);
  v4 = StringCchPrintfW(v2, v3, (wchar_t *)L"\\\\.\\%c:");
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      39LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
      (const char *)(unsigned int)v4,
      dwCreationDisposition);
  v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v40);
  FileW = CreateFileW(v5, 0, 3u, 0LL, 3u, 0, 0LL);
  v8 = FileW;
  v38 = FileW;
  if ( FileW == (HANDLE)-1LL || (v9 = FileW == 0LL, v10 = 0, v9) )
    v10 = 1;
  if ( v10 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2B,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
      v7);
  std::make_unique<unsigned char [0],0>(&lpOutBuffer, 0x20uLL);
  BytesReturned = 0;
  v11 = (unsigned int *)lpOutBuffer;
  if ( !DeviceIoControl(v8, 0x560000u, 0LL, 0, lpOutBuffer, 0x20u, &BytesReturned, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError == 122 || (v14 = 1, LastError == 234) )
      v14 = 0;
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( v14 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        51LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        (const char *)(unsigned int)LastError,
        dwCreationDispositiona);
    v16 = (unsigned int *)operator new[](BytesReturned);
    v17 = v11;
    v11 = v16;
    lpOutBuffer = v16;
    if ( v17 )
      operator delete(v17, v15);
    if ( !DeviceIoControl(v8, 0x560000u, 0LL, 0, v16, BytesReturned, &BytesReturned, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x39,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        v18);
  }
  for ( i = 0; i < *v11; ++i )
  {
    std::wstring::wstring((__int64)v39, 260LL, 0);
    v20 = (wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
    v22 = StringCchPrintfW(v20, v21, (wchar_t *)L"\\\\.\\PhysicalDrive%u");
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        67LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        (const char *)(unsigned int)v22,
        dwCreationDispositiona);
    v23 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
    v24 = CreateFileW(v23, 0, 3u, 0LL, 3u, 0, 0LL);
    v36 = v24;
    if ( v24 == (HANDLE)-1LL || (v9 = v24 == 0LL, v26 = 0, v9) )
      v26 = 1;
    if ( v26 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x47,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
        v25);
    v27 = (void ***)((char *)this + 56);
    v28 = (char *)*((_QWORD *)this + 8);
    if ( v28 == *((char **)this + 9) )
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        v27,
        v28,
        (__int64)&v36);
    else
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Emplace_back_with_unused_capacity<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        (__int64)v27,
        (__int64 *)&v36);
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
    {
      v29 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
      if ( v29 )
      {
        v31 = -1LL;
        do
          ++v31;
        while ( v29[v31] );
        v32 = 2 * v31 + 2;
      }
      else
      {
        v32 = 10;
        v29 = L"NULL";
      }
      v43 = v29;
      v44 = v32;
      v45 = 0;
      McGenEventWrite_EventWriteTransfer(
        PerfTrackScenarioProvider_Context,
        &IdleDetection_Disk_OpenedDisk,
        v30,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v42);
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v36);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  }
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&lpOutBuffer, v12);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v38);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
}
