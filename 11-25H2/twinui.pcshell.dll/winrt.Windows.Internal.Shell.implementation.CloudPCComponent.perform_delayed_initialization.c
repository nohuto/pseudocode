/*
 * XREFs of ?perform_delayed_initialization@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HandlePhysicalDeviceAccess@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RecoverRegistrationData@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RecoverRemoteSessions@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?SubscribeToLogon@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?SubscribeToShowConnectionCenter@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::perform_delayed_initialization(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  if ( !*((_DWORD *)this + 30) )
  {
    winrt::Windows::Internal::Shell::implementation::CloudPCComponent::RecoverRegistrationData(this);
  }
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent::RecoverRemoteSessions(this);
  if ( *((_DWORD *)this + 30) == 1 )
  {
    winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToLogon(
      (Concurrency::details::_RefCounter **)this,
      v2,
      v3,
      v4);
    winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToShowConnectionCenter((Concurrency::details::_RefCounter **)this);
  }
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent::HandlePhysicalDeviceAccess(this);
}
