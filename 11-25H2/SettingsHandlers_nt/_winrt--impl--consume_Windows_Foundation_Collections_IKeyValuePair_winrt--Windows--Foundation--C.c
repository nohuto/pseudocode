/*
 * XREFs of _winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::guid_winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile__winrt::guid_winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile_::Value_::_1_::dtor$0 @ 0x1802DA957
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::guid_winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile__winrt::guid_winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile_::Value_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(*(winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension **)(a2 + 88));
  }
}
