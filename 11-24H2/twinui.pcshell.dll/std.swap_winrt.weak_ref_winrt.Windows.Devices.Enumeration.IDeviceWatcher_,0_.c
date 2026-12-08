/*
 * XREFs of ??$swap@U?$weak_ref@UIDeviceWatcher@Enumeration@Devices@Windows@winrt@@@winrt@@$0A@@std@@YAXAEAU?$weak_ref@UIDeviceWatcher@Enumeration@Devices@Windows@winrt@@@winrt@@0@Z
 * Callers:
 *     ??4?$event_revoker@UIDeviceWatcher@Enumeration@Devices@Windows@winrt@@$MP8type@?$abi@UIDeviceWatcher@Enumeration@Devices@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     _lambda_aa297103944b40500ac49b04ee807ad8_::operator()
 * Callees:
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 *__fastcall std::swap<winrt::weak_ref<winrt::Windows::Devices::Enumeration::IDeviceWatcher>,0>(
        __int64 *a1,
        __int64 *a2)
{
  IUnknownVtbl *v2; // rax
  __int64 *result; // rax
  struct IUnknown v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (IUnknownVtbl *)*a1;
  *a1 = 0LL;
  v5.lpVtbl = v2;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a1, (struct IUnknown *)a2);
  result = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a2, &v5);
  if ( v5.lpVtbl )
  {
    return (__int64 *)winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v5);
  }
  return result;
}
