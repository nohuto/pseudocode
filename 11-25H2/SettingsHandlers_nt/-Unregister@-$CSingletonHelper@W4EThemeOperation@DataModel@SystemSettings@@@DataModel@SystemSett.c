/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800BC3F0
 * Callers:
 *     ??1CHighContrast@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7658 (--1CHighContrast@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B76E4 (--1CHighContrastActiveSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7764 (--1CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B77E4 (--1CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7864 (--1CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??1AutoMTAUsageCookie@DataModel@SystemSettings@@QEAA@XZ @ 0x180058E24 (--1AutoMTAUsageCookie@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800594BC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??$_Erase@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@AEAA_KAEBQEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18006AE38 (--$_Erase@PEAVCCallback@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@Da.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800B93E4 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  HANDLE EventW; // rdi
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = a2;
  v8 = a1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)a1);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  EnterCriticalSection(&stru_18041A880);
  v10 = &stru_18041A880;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v8, a2 + 3);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,0>>::_Erase<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>(
    &dword_18041A808,
    (__int64)&v9);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18041A850);
  v8 = &stru_18041A850;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  if ( !dword_18041A878 && !qword_18041A818 && !byte_18041A8B0 && dword_18041A8C0 >= 0 )
  {
    v3 = 1;
    byte_18041A8B0 = 1;
    EventW = qword_18041A8A8;
    if ( qword_18041A8A8
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>(&qword_18041A8A8),
          (qword_18041A8A8 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
  {
    try
    {
      ((void (__fastcall *)(void ***))off_18041A7E0[2])(&off_18041A7E0);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x528,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v5);
    }
    byte_18041A84A = 0;
    dword_18041A8C0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::~AutoMTAUsageCookie(&qword_18041A8B8);
    byte_18041A8B0 = 0;
    if ( qword_18041A8A8 )
      SetEvent(qword_18041A8A8);
  }
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
           (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
           3u);
}
