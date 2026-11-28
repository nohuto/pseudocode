/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801DA604
 * Callers:
 *     ??1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D6EAC (--1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1MultimonEnabled@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D6F48 (--1MultimonEnabled@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1ShoulderTap@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D6FC8 (--1ShoulderTap@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D7048 (--1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarAutoHide@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D70C8 (--1TaskbarAutoHide@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarBadging@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D7148 (--1TaskbarBadging@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D71C8 (--1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D7264 (--1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarPeople@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D7300 (--1TaskbarPeople@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D7380 (--1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     ??1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D7400 (--1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800139E0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$_Erase@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@AEAA_KAEBQEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18001EEC8 (--$_Erase@PEAVCCallback@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@Da.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180022810 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x1800229E8 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  HANDLE EventW; // rdi
  _RTL_CRITICAL_SECTION *lpdwindex; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = a2;
  lpdwindex = a1;
  if ( !byte_1803AAF0A && qword_1803AAEB0 )
  {
    LODWORD(lpdwindex) = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803AAEB0, (LPDWORD)&lpdwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  EnterCriticalSection(&stru_1803AAF40);
  v8 = &stru_1803AAF40;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&lpdwindex, a2 + 3);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>,0>>::_Erase<SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CCallback *>(
    flt_1803AAEC8,
    (const unsigned __int8 *)&v7);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&lpdwindex);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  v3 = 0;
  EnterCriticalSection(&stru_1803AAF10);
  lpdwindex = &stru_1803AAF10;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( !dword_1803AAF38 && !qword_1803AAED8 && !byte_1803AAF70 && dword_1803AAF80 >= 0 )
  {
    v3 = 1;
    byte_1803AAF70 = 1;
    EventW = qword_1803AAF68;
    if ( qword_1803AAF68
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803AAF68),
          (qword_1803AAF68 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lpdwindex);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Taskbar::g_TaskbarSettingsSingleton + 16))(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
    byte_1803AAF0A = 0;
    dword_1803AAF80 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803AAF78);
    byte_1803AAF70 = 0;
    if ( qword_1803AAF68 )
      SetEvent(qword_1803AAF68);
  }
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
           1u,
           3u);
}
