/*
 * XREFs of ?DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ @ 0x180362B8C
 * Callers:
 *     ?DestroyFacade@FacadeWindow@@UEAAJXZ @ 0x180362BC0 (-DestroyFacade@FacadeWindow@@UEAAJXZ.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180362FD0 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall FacadeWindow::DestroyDesktopThumbnail(FacadeWindow *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
}
