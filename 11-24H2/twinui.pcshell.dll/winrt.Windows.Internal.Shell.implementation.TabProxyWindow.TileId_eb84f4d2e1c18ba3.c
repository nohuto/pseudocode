/*
 * XREFs of ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 * Callers:
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

winrt::hstring *__fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(
        __int64 a1,
        winrt::hstring *a2)
{
  winrt::hstring::hstring(a2, (const struct winrt::hstring *)(a1 + 64));
  return a2;
}
