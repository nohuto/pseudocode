/*
 * XREFs of ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014A1B4
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802098B0 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18020C608 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800B90D8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800B90D8.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifyReceivers(Microsoft::Diagnostics::SettingsManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  __int64 ***v3; // rdi
  __int64 **i; // rbx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  char *v6; // [rsp+30h] [rbp-18h]
  char v7; // [rsp+38h] [rbp-10h]
  __int32 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = *((_DWORD *)this + 194);
  *(_QWORD *)&v5 = L"SettingsManager_SettingsDownloadTimeoutMillis";
  *((_QWORD *)&v5 + 1) = 45LL;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v5, (__int64)&v8);
  _InterlockedExchange((volatile __int32 *)this + 194, v8);
  v2 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 72);
  v6 = (char *)this + 72;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 72));
  v7 = 1;
  v3 = (__int64 ***)*((_QWORD *)this + 1);
  for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[6] + 24))(i[6]);
  _Mtx_unlock(v2);
}
