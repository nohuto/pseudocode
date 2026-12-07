/*
 * XREFs of ?add_ConnectionCenterRequested@?$produce@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemProviderExtension@RemoteSystems@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConnectionCenterRequested@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA?AUevent_token@6@AEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@56@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::CloudPCComponent,winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension>::add_ConnectionCenterRequested(
        __int64 a1,
        IUnknown *a2,
        PVOID *a3)
{
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  *a3 = *winrt::Windows::Internal::Shell::implementation::CloudPCComponent::ConnectionCenterRequested(
           (RTL_SRWLOCK *)((a1 - 96) & -(__int64)(a1 != 0)),
           &v4,
           &v5);
  return 0LL;
}
