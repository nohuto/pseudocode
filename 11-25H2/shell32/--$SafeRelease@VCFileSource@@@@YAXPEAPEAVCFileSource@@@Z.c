/*
 * XREFs of ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801B72B0
 * Callers:
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1801E8964 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180231C58 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18050BF10 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?SetSlideshow@CModifiedState@@QEAAJPEAUIShellItemArray@@@Z @ 0x18050E4D0 (-SetSlideshow@CModifiedState@@QEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18050ED18 (-SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV-$unique_ptr@VITODScheduler@@U-$default_delete.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18050EF5C (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ??1CSetSlideshowState@@QEAA@XZ @ 0x180598288 (--1CSetSlideshowState@@QEAA@XZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180598630 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18059974C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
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
