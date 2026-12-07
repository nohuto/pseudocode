/*
 * XREFs of ?GetInstance@NetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@QEBA?AU13456@XZ
 * Callers:
 *     ?GetInstance@?$produce@UNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@UINetworkConnectionUtilsStatics@3456@@impl@winrt@@UEAAHPEAPEAX@Z
 *     ?GetInstance@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@SA?AU13456@XZ
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?RegisterEvents@NetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 */

winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils::GetInstance(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3,
        __int64 a4)
{
  winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils::RegisterEvents(
    (winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils *)((*(_QWORD *)(a1 + 32) - 16LL) & -(__int64)(*(_QWORD *)(a1 + 32) != 0LL)),
    (__int64)a2,
    *(_QWORD *)(a1 + 32) - 16LL,
    a4);
  *a2 = *(winrt::impl::implements_delegate_base **)(a1 + 32);
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  return a2;
}
