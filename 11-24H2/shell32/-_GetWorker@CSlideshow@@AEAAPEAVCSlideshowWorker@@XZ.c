/*
 * XREFs of ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180137E74
 * Callers:
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x180137864 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x180137C5C (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x180137D08 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x180137DD4 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ @ 0x180137E24 (-IsIntervalShorterThanPersistedTick@CSlideshow@@QEAA_NXZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180137F74 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180235218 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800803BC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180137EDC (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@details@wil@@QEAA_NXZ @ 0x180589264 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency.c)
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
      v1 = 0LL;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::GetImpl'::`2'::impl) )
      {
        v4 = (wil::details *)*((_QWORD *)this + 11);
        if ( v4 )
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
