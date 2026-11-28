/*
 * XREFs of ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BDA98
 * Callers:
 *     ??0DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2124 (--0DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180050AC0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180051C6C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CFA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVIProcessNotificationReceiver@23@@Z @ 0x1802A6838 (-RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802AB48C (-GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?CheckIsEnabled@DTraceManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BC770 (-CheckIsEnabled@DTraceManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnServiceStartup(Microsoft::Diagnostics::DTraceManager *this)
{
  _QWORD *SystemPath; // rax
  _QWORD *v3; // rbx
  char v4; // al
  HANDLE *v5; // rbx
  HANDLE JobObjectW; // rax
  const char *v7; // r9
  const char *v9; // r9
  WCHAR *UtcTemporaryPath; // rax
  __int64 v11; // rax
  int Directory; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  int v17[4]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v19[16]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD Src[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE JobObjectInformation[16]; // [rsp+88h] [rbp-80h] BYREF
  int v22; // [rsp+98h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v18, (__int64)this + 8);
  SystemPath = Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath(Src);
  v3 = (_QWORD *)((char *)this + 96);
  std::wstring::operator=((__int64)this + 96, (__int64)SystemPath);
  std::wstring::_Tidy_deallocate((__int64)Src);
  *(_QWORD *)v17 = L"dtrace.exe";
  *(_QWORD *)&v17[2] = std::_WChar_traits<wchar_t>::length((__int64)L"dtrace.exe");
  Microsoft::Diagnostics::Utils::String::AppendPath((_QWORD *)this + 12, v17);
  if ( *((_QWORD *)this + 15) > 7uLL )
    v3 = (_QWORD *)*v3;
  *(_QWORD *)v17 = v3;
  *(_QWORD *)&v17[2] = std::_WChar_traits<wchar_t>::length((__int64)v3);
  v4 = Microsoft::Diagnostics::DTraceManager::CheckIsEnabled(v17);
  *((_BYTE *)this + 88) = v4;
  if ( v4 )
  {
    v5 = (HANDLE *)((char *)this + 160);
    JobObjectW = CreateJobObjectW(0LL, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 20,
      JobObjectW);
    if ( !*((_QWORD *)this + 20) || *v5 == (HANDLE)-1LL )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v7);
    memset_0(JobObjectInformation, 0, 0x90uLL);
    v22 = 0x2000;
    if ( !SetInformationJobObject(*v5, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x28,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v9);
    UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v19);
    *(_OWORD *)v17 = *(_OWORD *)&Microsoft::Diagnostics::DTraceManager::k_dtraceTempFolderName;
    v11 = Microsoft::Diagnostics::operator+((__int64)Src, (__int64)UtcTemporaryPath);
    std::wstring::operator=((__int64)this + 128, v11);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v19);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 64, 1, 0LL);
    *(_OWORD *)v17 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 16, v19);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)v17);
    *(_OWORD *)v17 = 0LL;
    *(_OWORD *)v19 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 16, Src);
    Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v19, 0, (__int128 *)v17);
    if ( Directory < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x32,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)(unsigned int)Directory,
        v17[0]);
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v13,
                       v14,
                       v15);
    *(_OWORD *)v19 = *(_OWORD *)&Microsoft::Diagnostics::DTraceManager::k_processNotificationReceiverName;
    Microsoft::Diagnostics::AppIdMetadata::RegisterForProcessNotifications(
      *((_QWORD *)MetadataEngine + 8),
      (__int64)v19,
      (__int64)this);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
}
