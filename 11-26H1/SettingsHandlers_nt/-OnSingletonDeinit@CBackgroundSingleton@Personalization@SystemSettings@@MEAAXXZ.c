/*
 * XREFs of ?OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x18019C670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F198 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180066EE8 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18010A750 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ @ 0x180129214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshPro.c)
 *     ?DeregisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ @ 0x18019AE78 (-DeregisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@UIRegistryChangeListener@@@WRL@Microsoft@@@Z @ 0x18019CE10 (-_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV-$.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::CBackgroundSingleton::DeregisterFolderChangeNotification(this);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
      (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
      (RTL_SRWLOCK *)(((unsigned __int64)this + 240) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  }
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v2, (char *)this + 1072);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v3, (char *)this + 1080);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (Concurrency::details::_RefCounter **)this + 137,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 100);
  *((_BYTE *)this + 796) = 0;
  *((_DWORD *)this + 198) = 0;
}
