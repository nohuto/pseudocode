/*
 * XREFs of ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18007BA58
 * Callers:
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180023C14 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?WriteTriggerToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBVITriggerInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A548 (-WriteTriggerToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBVITriggerInst@23@V-$basic_s.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180124558 (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180155EC0 (-WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UAggreg.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180077A14 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??R_lambda_1_@?1??WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z@QEBA@XZ @ 0x18007BD64 (--R_lambda_1_@-1--WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_vi.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800D45D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013F428 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  const WCHAR *v5; // rcx
  HANDLE FileW; // rbx
  signed int LastError; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rcx
  BOOL v10; // ebx
  unsigned int v12; // edi
  signed int v13; // eax
  const WCHAR *v14; // rcx
  HANDLE v15; // rax
  unsigned int v16; // [rsp+40h] [rbp-59h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-51h] BYREF
  __int64 v18; // [rsp+50h] [rbp-49h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-39h] BYREF
  char v21; // [rsp+70h] [rbp-29h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+78h] [rbp-21h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v24; // [rsp+A0h] [rbp+7h]
  LPCWSTR StringSecurityDescriptor[2]; // [rsp+B0h] [rbp+17h] BYREF
  __int128 v26; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v16 = 0;
  NumberOfBytesWritten = 0;
  v18 = -1LL;
  *(_OWORD *)lpFileName = 0LL;
  v24 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(lpFileName, *a1, a1[1]);
  v20[0] = &v16;
  v20[1] = lpFileName;
  v21 = 1;
  if ( a3[1] )
  {
    SecurityDescriptor = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
      &SecurityDescriptor,
      0LL);
    *(_OWORD *)StringSecurityDescriptor = 0LL;
    v26 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(StringSecurityDescriptor, *a3, a3[1]);
    v9 = (const WCHAR *)StringSecurityDescriptor;
    if ( *((_QWORD *)&v26 + 1) > 7uLL )
      v9 = StringSecurityDescriptor[0];
    v10 = ConvertStringSecurityDescriptorToSecurityDescriptorW(v9, 1u, &SecurityDescriptor, 0LL);
    std::wstring::_Tidy_deallocate(StringSecurityDescriptor);
    if ( !v10 )
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x257,
             (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
             (const char *)0x53A);
      if ( SecurityDescriptor )
        LocalFree(SecurityDescriptor);
      v21 = 0;
      `Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile'::`2'::_lambda_1_::operator()(v20);
      std::wstring::_Tidy_deallocate(lpFileName);
      return v8;
    }
    *(_QWORD *)&SecurityAttributes.nLength = 24LL;
    SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
    *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
    v14 = (const WCHAR *)lpFileName;
    if ( *((_QWORD *)&v24 + 1) > 7uLL )
      v14 = lpFileName[0];
    v15 = CreateFileW(v14, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v18,
      v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
    FileW = (HANDLE)v18;
  }
  else
  {
    v5 = (const WCHAR *)lpFileName;
    if ( *((_QWORD *)&v24 + 1) > 7uLL )
      v5 = lpFileName[0];
    FileW = CreateFileW(v5, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
    v18 = (__int64)FileW;
  }
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    v16 = v8;
    if ( (v8 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27B,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)v8);
    v21 = 0;
    `Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile'::`2'::_lambda_1_::operator()(v20);
    std::wstring::_Tidy_deallocate(lpFileName);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v18);
    return v8;
  }
  if ( WriteFile(FileW, *(LPCVOID *)(a2 + 8), *(_DWORD *)a2, &NumberOfBytesWritten, 0LL) )
  {
    v12 = 0;
  }
  else
  {
    v13 = GetLastError();
    v12 = v13;
    if ( v13 > 0 )
      v12 = (unsigned __int16)v13 | 0x80070000;
    v16 = v12;
    if ( (v12 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x281,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)v12);
  }
  v21 = 0;
  `Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile'::`2'::_lambda_1_::operator()(v20);
  std::wstring::_Tidy_deallocate(lpFileName);
  CloseHandle(FileW);
  return v12;
}
