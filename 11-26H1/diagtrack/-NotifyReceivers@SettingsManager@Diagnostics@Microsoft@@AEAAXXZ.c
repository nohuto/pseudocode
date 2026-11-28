/*
 * XREFs of ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801556C4
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18015432C (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180259324 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifyReceivers(Microsoft::Diagnostics::SettingsManager *this)
{
  volatile __int32 *v2; // rbx
  __int64 ***v3; // rdi
  __int64 **i; // rbx
  _Mtx_t v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int32 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (volatile __int32 *)((char *)this + 1112);
  v6 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 278);
  v5[0] = (_Mtx_t)L"SettingsManager_SettingsDownloadTimeoutMillis";
  v5[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length((__int64)L"SettingsManager_SettingsDownloadTimeoutMillis");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, (__int128 *)v5, &v6);
  _InterlockedExchange(v2, v6);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v5, (__int64)this + 72);
  v3 = (__int64 ***)*((_QWORD *)this + 1);
  for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[6] + 24))(i[6]);
  if ( LOBYTE(v5[1]) )
    _Mtx_unlock(v5[0]);
}
