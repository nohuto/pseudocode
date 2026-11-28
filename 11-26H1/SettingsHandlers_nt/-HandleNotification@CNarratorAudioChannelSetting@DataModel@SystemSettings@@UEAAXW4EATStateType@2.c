/*
 * XREFs of ?HandleNotification@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180086930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003003C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004832C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18008563C (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800858F4 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=2
signed __int8 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  signed __int8 result; // al
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  _BYTE v9[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    result = _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 48), 1, 1);
    if ( result == 1 )
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(1LL, (__int64)v10);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v6, (__int64)v9);
      LOBYTE(v7) = std::wstring::compare(a1 + 56, (__int64)v10);
      if ( v7 || (LOBYTE(v8) = std::wstring::compare(a1 + 88, (__int64)v9), v8) )
      {
        std::wstring::operator=(a1 + 56, (__int64)v10);
        std::wstring::operator=(a1 + 88, (__int64)v9);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
          L"Value");
      }
      std::wstring::_Tidy_deallocate((__int64)v9);
      result = std::wstring::_Tidy_deallocate((__int64)v10);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x38E,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
             a4);
  }
  return result;
}
