/*
 * XREFs of ?Unregister@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??1CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleDriverSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleEnableSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??1CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAA@XZ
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
_UNKNOWN **__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  HANDLE EventW; // rdi
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *lpdwindex; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = a2;
  lpdwindex = a1;
  if ( !byte_1803A236A && hEvent )
  {
    LODWORD(lpdwindex) = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hEvent, (LPDWORD)&lpdwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  EnterCriticalSection(&stru_1803A23A0);
  v10 = &stru_1803A23A0;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&lpdwindex, a2 + 3);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,0>>::_Erase<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>(
    flt_1803A2328,
    (const unsigned __int8 *)&v9);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&lpdwindex);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803A2370);
  lpdwindex = &stru_1803A2370;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( !dword_1803A2398 && !qword_1803A2338 && !byte_1803A23D0 && dword_1803A23E0 >= 0 )
  {
    v3 = 1;
    byte_1803A23D0 = 1;
    EventW = pHandles;
    if ( pHandles
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&pHandles),
          (pHandles = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lpdwindex);
  if ( v3 )
  {
    try
    {
      (*(void (__fastcall **)(void *))(SystemSettings::Accessibility::g_brailleLogicSingleton + 16LL))(&SystemSettings::Accessibility::g_brailleLogicSingleton);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x528,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v5);
    }
    byte_1803A236A = 0;
    dword_1803A23E0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803A23D8);
    byte_1803A23D0 = 0;
    if ( pHandles )
    {
      SetEvent(pHandles);
    }
  }
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
           1u,
           3u);
}
