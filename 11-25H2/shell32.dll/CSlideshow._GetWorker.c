/*
 * XREFs of ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 * Callers:
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z
 *     ?Tick@CSlideshow@@QEAAJ_J@Z
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 */

struct CSlideshowWorker *__fastcall CSlideshow::_GetWorker(CSlideshow *this)
{
  CSlideshowWorker *v1; // rbx
  void *v3; // rdx
  wil::details *v4; // rcx

  v1 = (CSlideshowWorker *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    if ( *((_BYTE *)v1 + 592) )
    {
      *((_QWORD *)this + 1) = 0LL;
      CSlideshowWorker::Release(v1);
      v4 = (wil::details *)*((_QWORD *)this + 11);
      v1 = 0LL;
      if ( v4 )
      {
        wil::details::ResetEvent(v4, v3);
      }
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)v1);
    }
  }
  return v1;
}
