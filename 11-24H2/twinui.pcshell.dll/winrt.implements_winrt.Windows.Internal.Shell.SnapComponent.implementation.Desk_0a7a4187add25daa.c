/*
 * XREFs of ?find_interface@?$implements@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@U134567@Ucomposable@7@Ucomposing@7@USnapLayoutManagerExtension@PlatformExtensions@4567@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager,winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager,winrt::composable,winrt::composing,winrt::Windows::Internal::Shell::PlatformExtensions::SnapLayoutManagerExtension>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // rax

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManager>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManager> )
  {
    v3 = a2[1] - 0x4960F258EB859D95LL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    v5 = a1 + 40;
    return v5 & -(__int64)(a1 != 0);
  }
  v7 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension> )
  {
    v7 = a2[1] - 0x2ADE269FC9317A8CLL;
  }
  if ( !v7 )
  {
    v5 = a1 + 48;
    return v5 & -(__int64)(a1 != 0);
  }
  return v4;
}
