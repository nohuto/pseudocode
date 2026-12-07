/*
 * XREFs of ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 * Callers:
 *     ??1CSetSlideshowState@@QEAA@XZ
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?Reset@CModifiedState@@QEAAXXZ
 *     ?SetSlideshow@CModifiedState@@QEAAJPEAUIShellItemArray@@@Z
 *     ?SetTimeOfDayWallpaper@CModifiedState@@QEAAJ$$QEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ
 */

CFileSource *__fastcall SafeRelease<CFileSource>(CFileSource **a1)
{
  CFileSource *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CFileSource *)CFileSource::Release(result);
  }
  return result;
}
