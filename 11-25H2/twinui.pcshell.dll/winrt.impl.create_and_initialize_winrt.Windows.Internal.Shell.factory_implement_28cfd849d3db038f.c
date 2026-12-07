/*
 * XREFs of ??$create_and_initialize@UNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@1@XZ
 * Callers:
 *     ??$make_factory@UNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callees:
 *     ??$create_and_initialize@UNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUNetworkConnectionUtils@implementation@Shell@Internal@Windows@1@XZ
 *     ??0?$producers_base@UNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@V?$tuple@UIActivationFactory@Foundation@Windows@winrt@@UINetworkConnectionUtilsStatics@Shell@Internal@34@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_OWORD *winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils,>()
{
  __int64 v0; // rdx
  _QWORD *v1; // rax
  _OWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(40LL);
  *v3 = 0LL;
  v3[1] = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::INetworkConnectionUtilsStatics>>::producers_base<winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::INetworkConnectionUtilsStatics>>(
    (_QWORD *)v3 + 2,
    v0);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *((_QWORD *)v3 + 1) = 1LL;
  *(_QWORD *)v3 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils>::`vftable';
  v1 = winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,>();
  *((_QWORD *)v3 + 4) = (unsigned __int64)(v1 + 2) & -(__int64)(v1 != 0LL);
  *(_QWORD *)v3 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils>::`vftable';
  return v3;
}
