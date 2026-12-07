/*
 * XREFs of _winrt::impl::consume_Windows_Foundation_Collections_IMapView_winrt::Windows::Foundation::Collections::IMapView_winrt::hstring_winrt::Windows::Foundation::IInspectable__winrt::hstring_winrt::Windows::Foundation::IInspectable_::Lookup_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

void __fastcall winrt::impl::consume_Windows_Foundation_Collections_IMapView_winrt::Windows::Foundation::Collections::IMapView_winrt::hstring_winrt::Windows::Foundation::IInspectable__winrt::hstring_winrt::Windows::Foundation::IInspectable_::Lookup_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(*(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(a2 + 104));
  }
}
