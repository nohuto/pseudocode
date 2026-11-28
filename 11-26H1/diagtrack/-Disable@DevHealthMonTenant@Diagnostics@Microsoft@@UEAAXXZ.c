/*
 * XREFs of ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180304060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180154F14 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180193F0C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x18019E55C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1801F7200 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1801F7200.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1803045C4 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::Disable(
        Microsoft::Diagnostics::DevHealthMonTenant *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *SettingsManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::SettingsManager *v9; // rax
  __int64 v10; // rbx
  _QWORD *SettingsKey; // rax
  int v12[4]; // [rsp+38h] [rbp-9h] BYREF
  int v13[4]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v14; // [rsp+58h] [rbp+17h] BYREF
  _BYTE v15[32]; // [rsp+68h] [rbp+27h] BYREF

  SettingsManager = (__int64 *)Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                 a2,
                                 a3,
                                 a4);
  *(_OWORD *)v12 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(SettingsManager, (__int64)v12, 0, 11);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v12, (__int64)this + 192);
  if ( *((_BYTE *)this + 272) )
  {
    v9 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           v6,
           v7,
           v8);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      v9,
      (Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 128));
    *((_BYTE *)this + 272) = 0;
  }
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 18);
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 20);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
  Microsoft::Diagnostics::Tenant::SetEnabled(this, 0);
  v10 = std::_WChar_traits<wchar_t>::length((__int64)L"Enabled");
  SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, (__int64)v15);
  *(_QWORD *)v12 = L"Enabled";
  *(_QWORD *)&v12[2] = v10;
  *(_OWORD *)v13 = *(_OWORD *)std::wstring::operator std::wstring_view(SettingsKey, &v14);
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v13, v12, 0, 0);
  std::wstring::_Tidy_deallocate((__int64)v15);
}
