/*
 * XREFs of _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$11 @ 0x18060213F
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ @ 0x1801DA21C (--1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x20u;
    winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties((winrt::Windows::Storage::FileProperties::ImageProperties *)(a2 + 264));
  }
}
