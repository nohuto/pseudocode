/*
 * XREFs of ?DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ
 * Callers:
 *     ?DestroyFacade@FacadeWindow@@UEAAJXZ
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall FacadeWindow::DestroyDesktopThumbnail(FacadeWindow *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
}
