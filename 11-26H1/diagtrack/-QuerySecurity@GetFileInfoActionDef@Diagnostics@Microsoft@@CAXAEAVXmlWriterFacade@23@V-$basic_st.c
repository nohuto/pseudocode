/*
 * XREFs of ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x180352AFC
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180353350 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180353350.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180077A14 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B5A34 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x180124170 (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ?QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18012497C (-QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18015AD60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
BOOL __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::QuerySecurity(
        __int64 a1,
        __int128 *a2,
        __int64 *a3,
        char a4,
        unsigned __int8 a5)
{
  DWORD dwFlagsAndAttributes; // eax
  const WCHAR *v9; // rcx
  HANDLE FileW; // rax
  HANDLE v11; // rbx
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rax
  _WORD *v15; // rbx
  signed int LastError; // eax
  int ObjectSecurityDescriptorAsString; // eax
  unsigned int v18; // ebx
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax
  _WORD *v22; // rax
  __int128 v24; // [rsp+40h] [rbp-81h] BYREF
  __int128 v25; // [rsp+50h] [rbp-71h] BYREF
  HANDLE handle; // [rsp+60h] [rbp-61h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+68h] [rbp-59h] BYREF
  __int16 Src[24]; // [rsp+88h] [rbp-39h] BYREF
  __int16 v29[24]; // [rsp+B8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  handle = (HANDLE)-1LL;
  std::wstring::wstring((__int64)lpFileName, *a3, a3[1]);
  dwFlagsAndAttributes = a5 << 21;
  v9 = (const WCHAR *)lpFileName;
  if ( a4 )
    dwFlagsAndAttributes |= 0x2000000u;
  if ( lpFileName[3] > (LPCWSTR)7 )
    v9 = lpFileName[0];
  FileW = CreateFileW(v9, 0x20000u, 7u, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &handle,
    FileW);
  v11 = handle;
  if ( (((unsigned __int64)handle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    std::wstring::wstring(Src);
    ObjectSecurityDescriptorAsString = Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString(
                                         v11,
                                         SE_FILE_OBJECT,
                                         (char *)Src);
    v18 = ObjectSecurityDescriptorAsString;
    if ( ObjectSecurityDescriptorAsString >= 0 )
    {
      v24 = *a2;
      *(_QWORD *)&v25 = L"info";
      *((_QWORD *)&v25 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v25, &v24, Src);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7B,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)(unsigned int)ObjectSecurityDescriptorAsString);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v29);
      v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"Query SDDL failed: 0x", v19, v20);
      LOBYTE(v24) = 1;
      *(_DWORD *)((char *)&v24 + 2) = 0x10000;
      WORD3(v24) = 32;
      *((_QWORD *)&v24 + 1) = 0LL;
      v25 = (unsigned __int64)v24;
      v22 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v21, (__int64)&v25);
      Microsoft::Diagnostics::WideStringStream::operator<<(v22, v18);
      v24 = *a2;
      *(_QWORD *)&v25 = L"info";
      *((_QWORD *)&v25 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v25, &v24, v29);
      std::wstring::_Tidy_deallocate((__int64)v29);
    }
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v14 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"QuerySecurity CreateFile failed: 0x", v12, v13);
    LOBYTE(v24) = 1;
    *(_DWORD *)((char *)&v24 + 2) = 0x10000;
    WORD3(v24) = 32;
    *((_QWORD *)&v24 + 1) = 0LL;
    v25 = (unsigned __int64)v24;
    v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v14, (__int64)&v25);
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::Diagnostics::WideStringStream::operator<<(v15, LastError);
    *(_QWORD *)&v24 = L"Error";
    *((_QWORD *)&v24 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Error");
    *(_QWORD *)&v25 = L"info";
    *((_QWORD *)&v25 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"info");
    Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v25, &v24, Src);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&handle);
}
