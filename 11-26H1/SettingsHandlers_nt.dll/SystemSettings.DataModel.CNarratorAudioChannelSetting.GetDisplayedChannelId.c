/*
 * XREFs of ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?HandleNotification@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(
        __int64 a1,
        __int64 a2)
{
  const WCHAR *v3; // rdx
  BYTE *v5[4]; // [rsp+28h] [rbp-20h] BYREF

  memset(v5, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              v5,
              a2,
              L"Software\\Microsoft\\Narrator\\NoRoam",
              L"DisplayedAudioChannel") < 0
    || (v3 = (const WCHAR *)v5[0]) == 0LL
    || !*(_WORD *)v5[0] )
  {
    v3 = &LocaleName;
  }
  std::wstring::wstring(a2, (__int64)v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  return a2;
}
