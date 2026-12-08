/*
 * XREFs of ?ConnectionCenterRequested@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUevent_token@6@@Z
 * Callers:
 *     ?remove_ConnectionCenterRequested@?$produce@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemProviderExtension@RemoteSystems@3456@@impl@winrt@@UEAAHUevent_token@3@@Z
 * Callees:
 *     ?remove@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::ConnectionCenterRequested(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this,
        PVOID *a2)
{
  winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::remove(
    (RTL_SRWLOCK *)this + 20,
    *a2);
}
