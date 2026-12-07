/*
 * XREFs of ?find_interface@?$implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v5; // rax

  v2 = a1 - 16;
  v3 = *a2 - winrt::impl::guid_v<IInspectable>;
  if ( *a2 == winrt::impl::guid_v<IInspectable> )
  {
    v3 = a2[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( !v3 )
  {
    return (v2 + 8) & -(__int64)(a1 != 16);
  }
  v5 = *a2 - winrt::impl::guid_v<IWallpaperConfiguration>;
  if ( *a2 == winrt::impl::guid_v<IWallpaperConfiguration> )
  {
    v5 = a2[1] - 0x67D9BD76E6E7868ELL;
  }
  return v2 & -(__int64)(v5 == 0);
}
