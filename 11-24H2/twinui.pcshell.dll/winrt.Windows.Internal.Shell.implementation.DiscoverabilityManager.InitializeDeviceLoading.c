/*
 * XREFs of ?InitializeDeviceLoading@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?OnApplicationViewChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?WindowSnapStateChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?FindAllAsync@DeviceInformation@Enumeration@Devices@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Devices::Enumeration::DeviceInformationCollection_::AsyncOperationCompletedHandler_winrt::Windows::Devices::Enumeration::DeviceInformationCollection___lambda_aa297103944b40500ac49b04ee807ad8___
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeDeviceLoading(
        winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *this)
{
  RTL_SRWLOCK *v2; // rdi
  struct IUnknown *AllAsync; // rax
  RTL_SRWLOCK v4; // rcx
  signed int v5; // eax
  const char *v6; // r9
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 440);
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 55, &v10) )
  {
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)&v7,
      L"(System.Devices.DevObjectType:=5 AND System.Devices.Aep.ProtocolId:=\"{0407d24e-53de-4c9a-9ba1-9ced54641188}\" AND"
       " System.Devices.WiFiDirect.Services:~=\"Miracast\") OR(System.Devices.DevObjectType:=8 AND System.Devices.Interfa"
       "ceClassGuid:=\"{E6F07B5F-EE97-4a90-B076-33F57BF4EAA7}\" AND System.Devices.InterfaceEnabled:=System.StructuredQue"
       "ryType.Boolean#True)");
    try
    {
      AllAsync = (struct IUnknown *)winrt::Windows::Devices::Enumeration::DeviceInformation::FindAllAsync(
                                      (const struct winrt::param::hstring *)&v10,
                                      &v7);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v2, AllAsync);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Devices::Enumeration::DeviceInformationCollection_::AsyncOperationCompletedHandler_winrt::Windows::Devices::Enumeration::DeviceInformationCollection___lambda_aa297103944b40500ac49b04ee807ad8___(
        &v11,
        (__int64)this);
      v4.Ptr = v2->Ptr;
      LODWORD(v7) = 0;
      v8 = 0LL;
      v5 = (*(__int64 (__fastcall **)(RTL_SRWLOCK, __int64))(*(_QWORD *)v4.Ptr + 48LL))(v4, v11);
      winrt::check_hresult((signed int *)&v10, v5, (unsigned int *)&v7);
      if ( v11 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v11);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1AB,
        (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
        v6);
    }
  }
}
