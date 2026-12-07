/*
 * XREFs of ?SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z
 * Callers:
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SelectClicked(__int64 a1, winrt::impl **a2)
{
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h]
  volatile signed __int32 *v7[2]; // [rsp+28h] [rbp-10h] BYREF

  v6 = -1;
  winrt::hstring::hstring((winrt::hstring *)v7, &LocaleName);
  v5 = 3;
  v6 = *(_DWORD *)(a1 + 232);
  winrt::hstring::operator=(v7, a2);
  *(_DWORD *)(a1 + 232) = -1;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
    a1,
    v4,
    (__int64)&v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
}
