/*
 * XREFs of ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802A3474
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x1801E8070 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_35_::_lambda_2_::operator() @ 0x1802B7578 (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_35_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_59_::_lambda_3_::operator() @ 0x1802B7664 (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_59_--_lambda_3_--operator().c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18001B358 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@J@Z @ 0x18004DD5C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@J@Z.c)
 *     ??0?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEBV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x18004F618 (--0-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 *     ?CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18004F764 (-CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018AA18 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A507C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801FE518 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x1801FE998 (atexit.c)
 *     IsWerReportCreatePresent @ 0x180200914 (IsWerReportCreatePresent.c)
 *     _Init_thread_footer @ 0x180201AAC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180201B14 (_Init_thread_header.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(
        _QWORD *Src,
        unsigned int a2,
        __int64 a3)
{
  __int64 v7; // rcx
  _QWORD *v8; // r8
  int v9; // ebx
  HANDLE CurrentProcess; // rax
  HRESULT v11; // eax
  __int64 v12; // rdx
  HRESULT v13; // eax
  unsigned __int32 v14; // ebx
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+40h] [rbp-158h] BYREF
  HREPORT hReportHandle; // [rsp+48h] [rbp-150h] BYREF
  __int128 v17; // [rsp+50h] [rbp-148h] BYREF
  __int128 v18; // [rsp+60h] [rbp-138h] BYREF
  __int64 v19[3]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v20[72]; // [rsp+88h] [rbp-110h] BYREF
  _QWORD v21[4]; // [rsp+D0h] [rbp-C8h] BYREF
  _QWORD v22[4]; // [rsp+F0h] [rbp-A8h] BYREF
  _QWORD v23[4]; // [rsp+110h] [rbp-88h] BYREF
  _QWORD v24[7]; // [rsp+130h] [rbp-68h] BYREF
  _QWORD *v25; // [rsp+168h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( dword_18048C200 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18048C200);
    if ( dword_18048C200 == -1 )
    {
      std::wstring::wstring((__int64)qword_18048C208, (__int64)L"UTC_DB_Corruption");
      atexit(Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
      Init_thread_footer(&dword_18048C200);
    }
  }
  if ( IsWerReportCreatePresent() )
  {
    std::to_wstring((__int64)v21, a2);
    hReportHandle = 0LL;
    std::wstring::wstring((__int64)v22, v21);
    *(_QWORD *)&v17 = v22;
    *((_QWORD *)&v17 + 1) = v23;
    std::vector<std::wstring>::vector<std::wstring>(v19, (__int64 *)&v17);
    v17 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_18048C208, &v18);
    v9 = Microsoft::Diagnostics::WERLoggerBase::CreateReportAndAddParameters(v7, &v17, v8, &hReportHandle);
    `eh vector destructor iterator'(
      (char *)v22,
      32LL,
      1LL,
      (void (__fastcall *)(char *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
    if ( v9 >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v11 = WerReportAddDump(hReportHandle, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x15E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v11);
      std::operator+<wchar_t>((char *)v23, Src, L"UTC_Storage_Error.err");
      v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v21, v22);
      v18 = *(_OWORD *)std::wstring::operator std::wstring_view(v23, v19);
      Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(&v18, &v17);
      if ( !*(_QWORD *)(a3 + 8) )
        *(_OWORD *)a3 = *(_OWORD *)Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
      v20[64] = 0;
      v24[0] = off_1803A3C90;
      v24[1] = Src;
      v24[2] = &hReportHandle;
      v25 = v24;
      v18 = *(_OWORD *)a3;
      v17 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v19);
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v17, &v18, (__int64)v24, (__int64)v20);
      if ( v25 )
      {
        LOBYTE(v12) = v25 != v24;
        (*(void (__fastcall **)(_QWORD *, __int64))(*v25 + 32LL))(v25, v12);
      }
      pSubmitResult = 0;
      v13 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40824u, &pSubmitResult);
      v14 = v13;
      if ( v13 >= 0 )
      {
        if ( pSubmitResult == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)v23);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
          std::wstring::_Tidy_deallocate((__int64)v21);
          return 2147500037LL;
        }
        else
        {
          std::wstring::_Tidy_deallocate((__int64)v23);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
          std::wstring::_Tidy_deallocate((__int64)v21);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x179,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((__int64)v23);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
        std::wstring::_Tidy_deallocate((__int64)v21);
        return v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v9);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hReportHandle);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return (unsigned int)v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
}
