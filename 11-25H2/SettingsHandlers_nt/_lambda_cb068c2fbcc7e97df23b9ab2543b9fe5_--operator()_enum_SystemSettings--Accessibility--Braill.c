/*
 * XREFs of _lambda_cb068c2fbcc7e97df23b9ab2543b9fe5_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_ @ 0x18006F924
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_cb068c2fbcc7e97df23b9ab2543b9fe5__void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_::_Do_call @ 0x180091250 (std--_Func_impl_no_alloc__lambda_cb068c2fbcc7e97df23b9ab2543b9fe5__void_enum_System_ea_180091250.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1800737A0 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_cb068c2fbcc7e97df23b9ab2543b9fe5_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 *v4; // [rsp+20h] [rbp-40h] BYREF
  __int64 v5; // [rsp+28h] [rbp-38h] BYREF
  void *v6[4]; // [rsp+30h] [rbp-30h] BYREF
  int v7; // [rsp+50h] [rbp-10h]
  int v8; // [rsp+54h] [rbp-Ch]

  switch ( a2 )
  {
    case 7:
      v5 = 0LL;
      std::wstring::wstring(v6, &LocaleName);
      v7 = 0;
      v8 = 0;
      v4 = &v5;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v4);
      break;
    case 3:
      v5 = 1LL;
      std::wstring::wstring(v6, &LocaleName);
      v7 = a3;
      v8 = 0;
      v4 = &v5;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v4);
      break;
    case 6:
      v5 = 2LL;
      std::wstring::wstring(v6, &LocaleName);
      v7 = a3;
      v8 = 0;
      v4 = &v5;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v4);
      break;
    case 8:
      v5 = 16LL;
      std::wstring::wstring(v6, &LocaleName);
      v7 = a3;
      v8 = 0;
      v4 = &v5;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v4);
      break;
    default:
      return;
  }
  std::wstring::_Tidy_deallocate(v6);
}
