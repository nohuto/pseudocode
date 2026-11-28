/*
 * XREFs of ?DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ @ 0x1803638AC
 * Callers:
 *     ?DestroyFacade@FacadeWindow@@UEAAJXZ @ 0x1803638E0 (-DestroyFacade@FacadeWindow@@UEAAJXZ.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180363CF0 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall FacadeWindow::DestroyDesktopThumbnail(FacadeWindow *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
}
