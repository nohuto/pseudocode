/*
 * XREFs of ??1iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@UEAA@XZ @ 0x180189AC0
 * Callers:
 *     ??_Eiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@UEAAPEAXI@Z @ 0x180189A40 (--_Eiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstri.c)
 *     ??_E?$heap_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@@impl@winrt@@UEAAPEAXI@Z @ 0x180189A80 (--_E-$heap_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@@winrt@@AEAAXXZ @ 0x180189AF0 (-unconditional_release_ref@-$com_ptr@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt.c)
 */

__int64 __fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator::~iterator(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 24) )
    winrt::com_ptr<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>>::unconditional_release_ref();
  return winrt::impl::root_implements<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IMap<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::~root_implements<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IMap<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>(a1);
}
