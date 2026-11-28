/*
 * XREFs of _lambda_cb068c2fbcc7e97df23b9ab2543b9fe5_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_ @ 0x180025A18
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_cb068c2fbcc7e97df23b9ab2543b9fe5__void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_::_Do_call @ 0x180046460 (std--_Func_impl_no_alloc__lambda_cb068c2fbcc7e97df23b9ab2543b9fe5__void_enum_System_ea_180046460.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180029D08 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cb068c2fbcc7e97df23b9ab2543b9fe5_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  __int64 result; // rax
  __int64 *v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h]

  switch ( a2 )
  {
    case 7:
      v6 = 0LL;
      std::wstring::wstring((__int64)v7, (__int64)&LocaleName);
      v8 = 0LL;
      v5 = &v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v5);
      break;
    case 3:
      v6 = 1LL;
      std::wstring::wstring((__int64)v7, (__int64)&LocaleName);
      v8 = a3;
      v5 = &v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v5);
      break;
    case 6:
      v6 = 2LL;
      std::wstring::wstring((__int64)v7, (__int64)&LocaleName);
      v8 = a3;
      v5 = &v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v5);
      break;
    case 8:
      v6 = 16LL;
      std::wstring::wstring((__int64)v7, (__int64)&LocaleName);
      v8 = a3;
      v5 = &v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v5);
      break;
    default:
      return result;
  }
  return std::wstring::_Tidy_deallocate((__int64)v7);
}
