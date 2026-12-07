/*
 * XREFs of ?StateChanged@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXAEBUevent_token@6@@Z
 * Callers:
 *     ?remove_StateChanged@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHUevent_token@3@@Z
 * Callees:
 *     ?remove@?$event@U?$TypedEventHandler@UGameBarWindowControl@GamingOverlay@Internal@Windows@winrt@@W4GameBarWindowState@2345@@Foundation@Windows@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 *     __security_check_cookie
 */

void __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::StateChanged(
        RTL_SRWLOCK *this,
        PVOID *a2)
{
  RTL_SRWLOCK *v4; // rsi

  v4 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::GamingOverlay::GameBarWindowControl,enum winrt::Windows::Internal::GamingOverlay::GameBarWindowState>>::remove(
    (__int64)&this[10],
    *a2);
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
}
