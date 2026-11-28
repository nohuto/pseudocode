/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E2390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z @ 0x1800E150C (-CoInitializeEx@wil@@YA-AV-$unique_call@P6AXXZ$1-CoUninitialize@@YAXXZ$00@1@K@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E3010 (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E32DC (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this)
{
  __int64 v2; // rcx
  __int64 DisplayedChannelId; // rax
  __int64 v4; // rcx
  __int64 DesiredActiveChannelId; // rax
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  const char *v8; // r9
  char v9; // al
  _BYTE v10[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v11[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    wil::CoInitializeEx(v10);
    DisplayedChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(v2, v11);
    std::wstring::operator=((__int64)this + 272, DisplayedChannelId);
    std::wstring::_Tidy_deallocate(v11);
    DesiredActiveChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v4, v11);
    std::wstring::operator=((__int64)this + 304, DesiredActiveChannelId);
    std::wstring::_Tidy_deallocate(v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v7);
    v9 = v10[0];
    v10[0] = 0;
    if ( v9 )
      CoUninitialize();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x36A,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v8);
  }
}
