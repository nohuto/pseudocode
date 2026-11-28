/*
 * XREFs of ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027E638
 * Callers:
 *     ??0DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB414 (--0DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180054DA4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006ADC8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015FB80 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017AD2C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ?RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVIProcessNotificationReceiver@23@@Z @ 0x18026682C (-RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18026BCB8 (-GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?CheckIsEnabled@DTraceManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027D194 (-CheckIsEnabled@DTraceManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnServiceStartup(Microsoft::Diagnostics::DTraceManager *this)
{
  __int64 SystemPath; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  char v5; // al
  HANDLE JobObjectW; // rax
  const char *v7; // r9
  void *v8; // rbx
  const char *v9; // r9
  _QWORD *UtcTemporaryPath; // rax
  _QWORD *v11; // rax
  int Directory; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  int v17[4]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v20[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE JobObjectInformation[16]; // [rsp+88h] [rbp-80h] BYREF
  int v22; // [rsp+98h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v18,
    (Microsoft::Diagnostics::DTraceManager *)((char *)this + 8));
  SystemPath = Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath((__int64)v20);
  std::wstring::operator=((__int64)this + 48, SystemPath);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  *(_QWORD *)v17 = L"dtrace.exe";
  *(_QWORD *)&v17[2] = 10LL;
  Microsoft::Diagnostics::Utils::String::AppendPath((__int64)this + 48, v17);
  v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 48);
  *(_QWORD *)v17 = v3;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(v3 + 2 * v4) );
  *(_QWORD *)&v17[2] = v4;
  v5 = Microsoft::Diagnostics::DTraceManager::CheckIsEnabled(v17);
  *((_BYTE *)this + 40) = v5;
  if ( v5 )
  {
    JobObjectW = CreateJobObjectW(0LL, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 14,
      JobObjectW);
    v8 = (void *)*((_QWORD *)this + 14);
    if ( (((unsigned __int64)v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v7);
    memset_0(JobObjectInformation, 0, 0x90uLL);
    v22 = 0x2000;
    if ( !SetInformationJobObject(v8, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x28,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v9);
    UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v19);
    *(_OWORD *)v17 = *(_OWORD *)&Microsoft::Diagnostics::DTraceManager::k_dtraceTempFolderName;
    v11 = Microsoft::Diagnostics::operator+(v20, (__int64)UtcTemporaryPath, (__int128 *)v17);
    std::wstring::operator=((__int64)this + 80, (__int64)v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)this + 80, 1, 0LL);
    *(_OWORD *)v17 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 80);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v17);
    *(_OWORD *)v17 = 0LL;
    v19[0] = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 80);
    Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v19, 0, (__int128 *)v17);
    if ( Directory < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        50LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)(unsigned int)Directory,
        v17[0]);
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v13,
                       v14,
                       v15);
    v19[0] = *(_OWORD *)&Microsoft::Diagnostics::DTraceManager::k_processNotificationReceiverName;
    Microsoft::Diagnostics::AppIdMetadata::RegisterForProcessNotifications(
      *((__int64 **)MetadataEngine + 8),
      (__int64)v19,
      (__int64)this);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
}
