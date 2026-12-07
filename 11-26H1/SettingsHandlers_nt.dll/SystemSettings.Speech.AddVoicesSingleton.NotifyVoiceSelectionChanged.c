/*
 * XREFs of ?NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 * Callers:
 *     ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?SetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 *v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v8[4]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h]

  std::wstring::wstring(v8);
  v9 = 0LL;
  v7 = 3LL;
  std::wstring::operator=((__int64)v8, a2);
  BYTE8(v9) = a3;
  v6 = &v7;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
    (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
    (int **)&v6);
  return std::wstring::_Tidy_deallocate((__int64)v8);
}
