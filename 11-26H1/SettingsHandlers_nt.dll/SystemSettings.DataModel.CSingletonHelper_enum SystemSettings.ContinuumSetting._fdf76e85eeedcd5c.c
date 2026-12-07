/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??1WDIWarning@ContinuumSetting@SystemSettings@@UEAA@XZ
 * Callees:
 *     ??$_Erase@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@AEAA_KAEBQEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Unregister(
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
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  EnterCriticalSection((LPCRITICAL_SECTION)v3 + 4);
  v15 = (_RTL_CRITICAL_SECTION *)(v3 + 160);
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&lpdwindex, a2 + 3);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,0>>::_Erase<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>(
    (_QWORD *)v3 + 5,
    (const unsigned __int8 *)&v14);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&lpdwindex);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 112));
  lpdwindex = (_RTL_CRITICAL_SECTION *)(v3 + 112);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( !*((_DWORD *)v3 + 38) && !*((_QWORD *)v3 + 7) && !v3[208] && *((int *)v3 + 56) >= 0 )
  {
    v5 = 1;
    v3[208] = 1;
    EventW = (HANDLE)*((_QWORD *)v3 + 25);
    if ( EventW
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)v3 + 25),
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
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v7);
      v3 = v16;
      v4 = v10;
    }
    *v4 = 0;
    *((_DWORD *)v3 + 56) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)v3 + 27);
    v3[208] = 0;
    v8 = (void *)*((_QWORD *)v3 + 25);
    if ( v8 )
    {
      SetEvent(v8);
    }
  }
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
           1u,
           3u);
}
