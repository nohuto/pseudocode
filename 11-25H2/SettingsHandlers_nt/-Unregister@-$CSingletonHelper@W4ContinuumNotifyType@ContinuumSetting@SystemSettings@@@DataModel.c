/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1802494DC
 * Callers:
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180246414 (--1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1802464B0 (--1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180246530 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180246620 (--1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1802466C4 (--1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180246744 (--1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1802467E0 (--1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18024686C (--1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1802468EC (--1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??1AutoMTAUsageCookie@DataModel@SystemSettings@@QEAA@XZ @ 0x180058E24 (--1AutoMTAUsageCookie@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800594BC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??$_Erase@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@AEAA_KAEBQEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18006AE38 (--$_Erase@PEAVCCallback@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@Da.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char *v3; // rdi
  _BYTE *v4; // r14
  char v5; // r12
  HANDLE EventW; // rbx
  const char *v7; // r9
  void *v8; // rcx
  char *v10; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _RTL_CRITICAL_SECTION *lpdwindex; // [rsp+70h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+78h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+80h] [rbp+18h] BYREF
  char *v16; // [rsp+88h] [rbp+20h]

  v14 = a2;
  lpdwindex = a1;
  v3 = (char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  v16 = (char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  v4 = (char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 106;
  v10 = (char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 106;
  if ( !*((_BYTE *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 106)
    && *((_QWORD *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 2) )
  {
    LODWORD(lpdwindex) = 0;
    CoWaitForMultipleHandles(
      8u,
      0xFFFFFFFF,
      1u,
      (LPHANDLE)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 2,
      (LPDWORD)&lpdwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  EnterCriticalSection((LPCRITICAL_SECTION)v3 + 4);
  v15 = (_RTL_CRITICAL_SECTION *)(v3 + 160);
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&lpdwindex, a2 + 3);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,0>>::_Erase<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>(
    (_QWORD *)v3 + 5,
    (__int64)&v14);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&lpdwindex);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 112));
  lpdwindex = (_RTL_CRITICAL_SECTION *)(v3 + 112);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  if ( !*((_DWORD *)v3 + 38) && !*((_QWORD *)v3 + 7) && !v3[208] && *((int *)v3 + 56) >= 0 )
  {
    v5 = 1;
    v3[208] = 1;
    EventW = (HANDLE)*((_QWORD *)v3 + 25);
    if ( EventW
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>((void **)v3 + 25),
          (*((_QWORD *)v3 + 25) = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lpdwindex);
  if ( v5 )
  {
    try
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x528,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v7);
      v3 = v16;
      v4 = v10;
    }
    *v4 = 0;
    *((_DWORD *)v3 + 56) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::~AutoMTAUsageCookie((CO_MTA_USAGE_COOKIE *)v3 + 27);
    v3[208] = 0;
    v8 = (void *)*((_QWORD *)v3 + 25);
    if ( v8 )
      SetEvent(v8);
  }
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
           (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
           3u);
}
