/*
 * XREFs of ?CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180303FEC
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180303D54 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x18019E55C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18023A8FC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::CleanUp(Concurrency::details::_RefCounter **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    this + 22,
    0LL);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v6, (__int64)(this + 24));
  if ( *((_BYTE *)this + 272) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v2,
                        v3,
                        v4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      SettingsManager,
      (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 16));
    *((_BYTE *)this + 272) = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
  *((_BYTE *)this + 184) = 0;
}
