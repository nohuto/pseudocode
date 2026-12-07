/*
 * XREFs of ?SetSelectedApp@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXH@Z
 * Callers:
 *     ?SetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SetSelectedApp(
        SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *this,
        int a2)
{
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h]
  volatile signed __int32 *v6[2]; // [rsp+28h] [rbp-10h] BYREF

  *((_DWORD *)this + 58) = a2;
  v5 = -1;
  winrt::hstring::hstring((winrt::hstring *)v6, &LocaleName);
  v4 = 2;
  v5 = *((_DWORD *)this + 58);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
    (__int64)this,
    v3,
    (__int64)&v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v6);
}
