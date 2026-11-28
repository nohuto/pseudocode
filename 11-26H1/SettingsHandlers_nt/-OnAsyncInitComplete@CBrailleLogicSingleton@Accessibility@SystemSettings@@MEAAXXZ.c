/*
 * XREFs of ?OnAsyncInitComplete@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAXXZ @ 0x180040F50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180029D08 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::OnAsyncInitComplete(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 *v2; // [rsp+20h] [rbp-48h] BYREF
  __int64 v3; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+50h] [rbp-18h]

  v3 = 15LL;
  std::wstring::wstring((__int64)v4, (__int64)&LocaleName);
  v5 = 0LL;
  v2 = &v3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
    (__int64)this,
    &v2);
  std::wstring::_Tidy_deallocate((__int64)v4);
}
