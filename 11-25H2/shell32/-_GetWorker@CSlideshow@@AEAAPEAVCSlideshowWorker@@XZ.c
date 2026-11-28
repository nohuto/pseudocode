/*
 * XREFs of ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x18013EC04
 * Callers:
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x18013E72C (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x18013E9EC (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18013EA98 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18013EB64 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ @ 0x18013EBB4 (-IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180231C58 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180025288 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18013EC5C (-Release@CSlideshowWorker@@QEAAKXZ.c)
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
        wil::details::ResetEvent(v4, v3);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)v1);
    }
  }
  return v1;
}
