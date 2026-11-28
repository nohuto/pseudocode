/*
 * XREFs of ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x1800DEA90
 * Callers:
 *     ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D1910 (-Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D25B0 (-SetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?OnAsyncInitComplete@AddVoicesSingleton@Speech@SystemSettings@@MEAAXXZ @ 0x1800DECF0 (-OnAsyncInitComplete@AddVoicesSingleton@Speech@SystemSettings@@MEAAXXZ.c)
 *     ?Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@Z @ 0x1800E6880 (-Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@.c)
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E7530 (-Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x1800D9054 (--$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@-$CSingletonHelper@UAddVoicesNotificatio.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  __int64 *v2; // [rsp+20h] [rbp-50h] BYREF
  __int64 v3; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v4[4]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v5; // [rsp+50h] [rbp-20h]

  std::wstring::wstring(v4);
  v5 = 0LL;
  v3 = 0LL;
  v2 = &v3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
    (__int64)this,
    (__int64)&v2);
  std::wstring::_Tidy_deallocate((__int64)v4);
}
