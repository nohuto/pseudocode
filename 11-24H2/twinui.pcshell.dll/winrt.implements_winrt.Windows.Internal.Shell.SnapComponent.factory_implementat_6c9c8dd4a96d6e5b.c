/*
 * XREFs of ?find_interface@?$implements@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@UIDesktopSnapLayoutManagerFactory@34567@UIDesktopSnapLayoutManagerStatics@34567@UIDesktopSnapLayoutManagerStatics2@34567@UISnapLayoutManagerExtensionStatics@PlatformExtensions@4567@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@U?$find_iid_traits@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@@?$interface_list@UIDesktopSnapLayoutManagerFactory@SnapComponent@Shell@Internal@Windows@winrt@@UIDesktopSnapLayoutManagerStatics@23456@UIDesktopSnapLayoutManagerStatics2@23456@UISnapLayoutManagerExtensionStatics@PlatformExtensions@3456@@impl@winrt@@SA?A_PAEBU?$find_iid_traits@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@@12@@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::SnapComponent::factory_implementation::DesktopSnapLayoutManager,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerFactory,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics2,winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rax
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory>;
  v2 = *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory>;
  v6[0] = a1;
  v6[1] = (__int64)a2;
  if ( v2 )
  {
    v3 = a2[1] - 0x46000000000000C0LL;
  }
  if ( v3 )
  {
    return winrt::impl::interface_list<winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerFactory,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics2,winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>::find<winrt::impl::find_iid_traits<winrt::Windows::Internal::Shell::SnapComponent::factory_implementation::DesktopSnapLayoutManager>>(v6);
  }
  else
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
}
