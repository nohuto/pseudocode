/*
 * XREFs of ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180087D84
 * Callers:
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180087EE0 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004768C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18008563C (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDisplayedDeviceId(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rax
  unsigned __int32 v4; // eax
  __int64 DesiredActiveChannelId; // rax
  unsigned int pvData; // [rsp+20h] [rbp-48h]
  _BYTE v8[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v4 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Narrator\\NoRoam",
         L"DisplayedAudioChannel",
         1u,
         a2,
         2 * v3 + 2);
  if ( v4 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      1154LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)v4,
      pvData);
  DesiredActiveChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(
                             (__int64)retaddr,
                             (__int64)v8);
  std::wstring::operator=((_OWORD *)this + 19, DesiredActiveChannelId);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return 0LL;
}
