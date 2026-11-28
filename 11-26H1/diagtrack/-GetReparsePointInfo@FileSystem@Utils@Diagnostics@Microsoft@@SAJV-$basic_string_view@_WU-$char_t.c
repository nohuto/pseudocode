/*
 * XREFs of ?GetReparsePointInfo@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@2@Z @ 0x1803528AC
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180353350 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180353350.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18015A958 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo(
        __int64 *a1,
        int *a2,
        char *a3,
        char *a4)
{
  const WCHAR *v8; // rcx
  HANDLE FileW; // rbx
  int *v10; // rdi
  const struct std::nothrow_t *v11; // rdx
  const char *v12; // r9
  unsigned int LastError; // ebx
  int v14; // eax
  _BYTE *v15; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  LPVOID lpOutBuffer; // [rsp+48h] [rbp-51h] BYREF
  void *v19; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v20[32]; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v21[32]; // [rsp+78h] [rbp-21h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a2 = 0;
  std::wstring::assign(a3, (void *)&Src);
  std::wstring::assign(a4, (void *)&Src);
  std::wstring::wstring((__int64)lpFileName, *a1, a1[1]);
  v8 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] > (LPCWSTR)7 )
    v8 = lpFileName[0];
  FileW = CreateFileW(v8, 8u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v19 = FileW;
  std::make_unique<unsigned char [0],0>(&lpOutBuffer, 0x4000uLL);
  BytesReturned = 0;
  v10 = (int *)lpOutBuffer;
  if ( DeviceIoControl(FileW, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
  {
    v14 = *v10;
    *a2 = *v10;
    if ( v14 < 0 )
    {
      if ( v14 == -1610612724 )
      {
        std::wstring::wstring(
          (__int64)v21,
          (__int64)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 4) >> 1) + 20,
          (unsigned __int64)*((unsigned __int16 *)v10 + 5) >> 1);
        std::wstring::operator=((__int64)a3, (__int64)v21);
        std::wstring::wstring(
          (__int64)v20,
          (__int64)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 6) >> 1) + 20,
          (unsigned __int64)*((unsigned __int16 *)v10 + 7) >> 1);
        std::wstring::operator=((__int64)a4, (__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)v20);
        v15 = v21;
LABEL_10:
        std::wstring::_Tidy_deallocate((__int64)v15);
        goto LABEL_11;
      }
      if ( v14 == -1610612733 )
      {
        std::wstring::wstring(
          (__int64)v20,
          (__int64)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 4) >> 1) + 16,
          (unsigned __int64)*((unsigned __int16 *)v10 + 5) >> 1);
        std::wstring::operator=((__int64)a3, (__int64)v20);
        std::wstring::wstring(
          (__int64)v21,
          (__int64)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 6) >> 1) + 16,
          (unsigned __int64)*((unsigned __int16 *)v10 + 7) >> 1);
        std::wstring::operator=((__int64)a4, (__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v21);
        v15 = v20;
        goto LABEL_10;
      }
    }
LABEL_11:
    LastError = 0;
    goto LABEL_12;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x755,
                (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                v12);
LABEL_12:
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&lpOutBuffer, v11);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v19);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return LastError;
}
