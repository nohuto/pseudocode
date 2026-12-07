/*
 * XREFs of ?Added@?$consume_Windows_Devices_Enumeration_IDeviceWatcher@UIDeviceWatcher@Enumeration@Devices@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UDeviceWatcher@Enumeration@Devices@Windows@winrt@@UDeviceInformation@2345@@Foundation@Windows@3@@Z
 * Callers:
 *     _lambda_aa297103944b40500ac49b04ee807ad8_::operator()
 * Callees:
 *     ??$from_com_ref@AEBUIConversation@Shell@UI@WindowsUdk@winrt@@@?$weak_ref@UIConversation@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXAEBUIConversation@Shell@UI@WindowsUdk@1@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::impl::consume_Windows_Devices_Enumeration_IDeviceWatcher<winrt::Windows::Devices::Enumeration::IDeviceWatcher>::Added(
        __int64 (__fastcall ****a1)(__int64 a1, const wchar_t *a2, __int64 *a3),
        __int64 *a2,
        __int64 a3,
        const wchar_t **a4)
{
  __int64 (__fastcall ***v6)(__int64, const wchar_t *, __int64 *); // rcx
  signed int v7; // eax
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h]

  v10 = 0LL;
  v6 = *a1;
  v12 = 0;
  v13 = 0LL;
  v7 = (*v6)[6]((__int64)v6, *a4, &v10);
  winrt::check_hresult((signed int *)&v11, v7, &v12);
  v8 = v10;
  v11 = a2;
  *a2 = 0LL;
  winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IConversation>::from_com_ref<winrt::WindowsUdk::UI::Shell::IConversation const &>(
    a2,
    a1);
  a2[1] = v8;
  return a2;
}
