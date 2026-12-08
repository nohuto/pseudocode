/*
 * XREFs of ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ
 *     __security_check_cookie
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  __int64 v3; // rax
  __int64 *v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl)
    && (v3 = *((unsigned __int8 *)this + 236), *((_BYTE *)this + 236) = 0, (_BYTE)v3) )
  {
    SystemSettings::Accessibility::StartBrailleFodInstallWork(v2);
  }
  else if ( !SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine((SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)v2) )
  {
    *((_BYTE *)this + 218) = 1;
    v5 = 16LL;
    std::wstring::wstring((__int64)v6, (__int64)&LocaleName);
    v7 = 0LL;
    v4 = &v5;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v4);
    std::wstring::_Tidy_deallocate((__int64)v6);
  }
}
