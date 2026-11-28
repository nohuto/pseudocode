/*
 * XREFs of _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$9 @ 0x1806020DF
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ @ 0x1801DA21C (--1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~8u;
    winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties((winrt::Windows::Storage::FileProperties::ImageProperties *)(a2 + 280));
  }
}
