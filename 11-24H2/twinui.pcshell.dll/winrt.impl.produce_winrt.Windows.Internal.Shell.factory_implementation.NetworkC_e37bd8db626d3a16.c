/*
 * XREFs of ?GetInstance@?$produce@UNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@UINetworkConnectionUtilsStatics@3456@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetInstance@NetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@QEBA?AU13456@XZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils,winrt::Windows::Internal::Shell::INetworkConnectionUtilsStatics>::GetInstance(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3,
        __int64 a4)
{
  winrt::impl::implements_delegate_base **Instance; // rax
  winrt::impl::implements_delegate_base *v6; // rcx
  winrt::impl::implements_delegate_base *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  Instance = winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils::GetInstance(
               (a1 - 24) & -(__int64)(a1 != 0),
               &v8,
               a3,
               a4);
  v6 = *Instance;
  *Instance = 0LL;
  *a2 = v6;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  return 0LL;
}
