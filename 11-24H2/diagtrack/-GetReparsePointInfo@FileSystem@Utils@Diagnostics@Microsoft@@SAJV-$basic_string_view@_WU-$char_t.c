/*
 * XREFs of ?GetReparsePointInfo@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@2@Z @ 0x18033DADC
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x18033E590 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_18033E590.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18010D0B4 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo(
        __int64 *a1,
        int *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v8; // r8
  const WCHAR *v9; // rax
  HANDLE FileW; // rbx
  int *v11; // rdi
  const struct std::nothrow_t *v12; // rdx
  const char *v13; // r9
  unsigned int LastError; // ebx
  int v15; // eax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v16; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  LPVOID lpOutBuffer; // [rsp+48h] [rbp-51h] BYREF
  void *v20; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v21[32]; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp-21h] BYREF
  _BYTE v23[32]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a2 = 0;
  std::wstring::assign(a3, (__int64)&LocaleName, (__int64)a3);
  std::wstring::assign(a4, (__int64)&LocaleName, v8);
  std::wstring::wstring((__int64)v23, *a1);
  v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
  FileW = CreateFileW(v9, 8u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v20 = FileW;
  std::make_unique<unsigned char [0],0>(&lpOutBuffer, 0x4000uLL);
  BytesReturned = 0;
  v11 = (int *)lpOutBuffer;
  if ( DeviceIoControl(FileW, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
  {
    v15 = *v11;
    *a2 = *v11;
    if ( v15 < 0 )
    {
      if ( v15 == -1610612724 )
      {
        std::wstring::wstring(
          (__int64)v22,
          (__int64)v11 + 2 * ((unsigned __int64)*((unsigned __int16 *)v11 + 4) >> 1) + 20);
        std::wstring::operator=((__int64)a3, (__int64)v22);
        std::wstring::wstring(
          (__int64)v21,
          (__int64)v11 + 2 * ((unsigned __int64)*((unsigned __int16 *)v11 + 6) >> 1) + 20);
        std::wstring::operator=((__int64)a4, (__int64)v21);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
        v16 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22;
LABEL_8:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v16);
        goto LABEL_9;
      }
      if ( v15 == -1610612733 )
      {
        std::wstring::wstring(
          (__int64)v21,
          (__int64)v11 + 2 * ((unsigned __int64)*((unsigned __int16 *)v11 + 4) >> 1) + 16);
        std::wstring::operator=((__int64)a3, (__int64)v21);
        std::wstring::wstring(
          (__int64)v22,
          (__int64)v11 + 2 * ((unsigned __int64)*((unsigned __int16 *)v11 + 6) >> 1) + 16);
        std::wstring::operator=((__int64)a4, (__int64)v22);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
        v16 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21;
        goto LABEL_8;
      }
    }
LABEL_9:
    LastError = 0;
    goto LABEL_10;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x755,
                (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                v13);
LABEL_10:
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&lpOutBuffer, v12);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  return LastError;
}
