/*
 * XREFs of ??$_Notify@V_lambda_a7ee48ecb31b3f861421622985280fad_@@@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXAEBV_lambda_a7ee48ecb31b3f861421622985280fad_@@@Z @ 0x1800C5604
 * Callers:
 *     ?SetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C73A0 (-SetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180013A04 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ??$emplace@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@@std@@_N@1@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18001F22C (--$emplace@AEBQEAVCCallback@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@Da.c)
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ @ 0x18001F748 (--0-$unordered_set@PEAVCCallback@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@.c)
 *     ??1?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x18001FE6C (--1-$_Hash@V-$_Uset_traits@PEAVCCallback@-$CSingletonHelper@W4QuickMachineRecoveryEvent@DataMode.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAA_NAEBV?$unordered_set@PEAVCCallback@?$CSingletonHelper@H@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@H@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@H@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@H@DataModel@SystemSettings@@@6@@std@@AEAULockedCallback@123@@Z @ 0x1800C778C (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAA_NAEBV-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void SystemSettings::DataModel::CSingletonHelper<int>::_Notify<_lambda_a7ee48ecb31b3f861421622985280fad_>()
{
  __int64 v0; // rcx
  const char *v1; // r9
  const char *v2; // r9
  __int64 v3; // [rsp+20h] [rbp-68h] BYREF
  RTL_SRWLOCK *v4; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v5[16]; // [rsp+30h] [rbp-58h] BYREF
  float v6[18]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    3u);
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>((__int64)v6);
  while ( 1 )
  {
    v3 = 0LL;
    v4 = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<int>::_GetAndLockNextNotificationCallback(
                             v0,
                             v6,
                             &v3) )
      break;
    try
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 8LL))(v3, 0LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x635,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v1);
    }
    try
    {
      std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,0>>::emplace<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback * const &>(
        v6,
        (__int64)v5,
        (unsigned __int8 *)&v3);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x63D,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v2);
      break;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v4);
  std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *>,0>>::~_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *>,0>>((__int64)v6);
}
