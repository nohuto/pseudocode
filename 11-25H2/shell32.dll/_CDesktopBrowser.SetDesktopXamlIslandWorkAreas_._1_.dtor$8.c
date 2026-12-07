/*
 * XREFs of _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ
 */

void __fastcall CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties((winrt::Windows::Storage::FileProperties::ImageProperties *)(a2 + 248));
  }
}
