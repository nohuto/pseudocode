/*
 * XREFs of ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801A2614
 * Callers:
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1801A259C (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180235218 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804FD610 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804FF360 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804FF9CC (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ??1CSetSlideshowState@@QEAA@XZ @ 0x180587CD8 (--1CSetSlideshowState@@QEAA@XZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180588080 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180589150 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     <none>
 */

CFileSource *__fastcall SafeRelease<CFileSource>(CFileSource **a1)
{
  CFileSource *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CFileSource *)CFileSource::Release(result);
  return result;
}
