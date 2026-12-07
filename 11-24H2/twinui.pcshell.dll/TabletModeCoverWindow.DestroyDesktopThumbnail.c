/*
 * XREFs of ?DestroyDesktopThumbnail@TabletModeCoverWindow@@AEAAXXZ
 * Callers:
 *     ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ
 *     ?TabletModeChanged@TabletModeCoverWindow@@UEAAJ_N@Z
 *     wil::details::ScopeExitFn__lambda_1ec79ae8362942ca294eea4cb3d018d2___::_ScopeExitFn__lambda_1ec79ae8362942ca294eea4cb3d018d2___
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall TabletModeCoverWindow::DestroyDesktopThumbnail(TabletModeCoverWindow *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
}
