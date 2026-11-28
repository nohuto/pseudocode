/*
 * XREFs of _winrt::impl::consume_Windows_Foundation_Collections_IMapView_winrt::Windows::Foundation::Collections::IMapView_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring__enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring_::Lookup_::_1_::dtor$0 @ 0x1805F4216
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1801BF7AC (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Foundation_Collections_IMapView_winrt::Windows::Foundation::Collections::IMapView_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring__enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring_::Lookup_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::hstring::~hstring(*(void ***)(a2 + 104));
  }
}
