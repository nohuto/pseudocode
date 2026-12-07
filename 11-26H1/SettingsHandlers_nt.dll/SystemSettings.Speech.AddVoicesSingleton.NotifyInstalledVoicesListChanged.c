/*
 * XREFs of ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@Z
 *     ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?OnAsyncInitComplete@AddVoicesSingleton@Speech@SystemSettings@@MEAAXXZ
 *     ?SetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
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
    (int **)&v2);
  std::wstring::_Tidy_deallocate((__int64)v4);
}
