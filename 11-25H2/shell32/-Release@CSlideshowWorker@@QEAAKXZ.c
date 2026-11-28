/*
 * XREFs of ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18013EC5C
 * Callers:
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x18013E72C (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x18013E910 (-s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x18013E9EC (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18013EA98 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18013EB64 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ @ 0x18013EBB4 (-IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x18013EC04 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x1801AB2D8 (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1801E9624 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180231C58 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805994C0 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSlideshowWorker@@AEAA@XZ @ 0x18059833C (--1CSlideshowWorker@@AEAA@XZ.c)
 */

__int64 __fastcall CSlideshowWorker::Release(CSlideshowWorker *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CSlideshowWorker::~CSlideshowWorker(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
