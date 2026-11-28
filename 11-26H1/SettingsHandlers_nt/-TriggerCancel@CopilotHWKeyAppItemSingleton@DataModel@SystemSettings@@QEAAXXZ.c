/*
 * XREFs of ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801A9AE8
 * Callers:
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180182AB0 (-Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180184B70 (-SetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z @ 0x1801A99C0 (-Notify@-$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel(
        SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *this)
{
  __int64 v2; // rdx
  int v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+24h] [rbp-14h]
  volatile signed __int32 *v5[2]; // [rsp+28h] [rbp-10h] BYREF

  *((_DWORD *)this + 58) = -1;
  v4 = -1;
  winrt::hstring::hstring((winrt::hstring *)v5, (const unsigned __int16 *)&LocaleName);
  v3 = 1;
  v4 = *((_DWORD *)this + 58);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
    (__int64)this,
    v2,
    (__int64)&v3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v5);
}
