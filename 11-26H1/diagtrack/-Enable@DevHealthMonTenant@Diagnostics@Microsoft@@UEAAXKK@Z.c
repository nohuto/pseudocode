/*
 * XREFs of ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1803042D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x18004EB90 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180193F0C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1801A3F10 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7D24 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C7D24.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1803045C4 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::Enable(
        Microsoft::Diagnostics::DevHealthMonTenant *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int16 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  struct Microsoft::Diagnostics::SettingsManager *v19; // rax
  __int64 v20; // rbx
  _QWORD *SettingsKey; // rax
  __int16 dwOptions; // [rsp+28h] [rbp-59h]
  __int16 v23; // [rsp+30h] [rbp-51h]
  __int16 v24; // [rsp+38h] [rbp-49h]
  __int16 v25; // [rsp+40h] [rbp-41h]
  char v26; // [rsp+50h] [rbp-31h]
  int v27[2]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-11h]
  int v29[4]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v30; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v31[32]; // [rsp+98h] [rbp+17h] BYREF

  Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    a2,
    a3,
    a4);
  *(_QWORD *)v27 = &Src;
  v28 = std::_WChar_traits<wchar_t>::length((__int64)&Src, v5, v6, 2LL);
  *(_OWORD *)v29 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
  v26 = 0;
  v25 = 0;
  v24 = 0;
  v23 = 0;
  dwOptions = v7;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
    v8,
    (__int64 *)v29,
    1,
    v7,
    dwOptions,
    v23,
    v24,
    v25,
    v27,
    v26);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v29, (__int64)this + 192);
  if ( !*((_BYTE *)this + 272) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v9,
                        v10,
                        v11);
    *(_QWORD *)v27 = L"DHM";
    v28 = std::_WChar_traits<wchar_t>::length((__int64)L"DHM", v13, v14, SettingsManager);
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(v15, (__int64)v27, (__int64)this + 128);
    *((_BYTE *)this + 272) = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v29);
  v19 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v16,
          v17,
          v18);
  LOBYTE(v27[1]) = 0;
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)v19, 0, 0, *(__int64 *)v27);
  Microsoft::Diagnostics::Tenant::SetEnabled(this, 1);
  v20 = std::_WChar_traits<wchar_t>::length((__int64)L"Enabled");
  SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, (__int64)v31);
  *(_QWORD *)v27 = L"Enabled";
  v28 = v20;
  *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view(SettingsKey, &v30);
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v29, v27, 1, 0);
  std::wstring::_Tidy_deallocate((__int64)v31);
}
