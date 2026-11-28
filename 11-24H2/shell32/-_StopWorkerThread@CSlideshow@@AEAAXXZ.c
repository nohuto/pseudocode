/*
 * XREFs of ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180137BCC
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180137F74 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ??1CSlideshow@@AEAA@XZ @ 0x180587D04 (--1CSlideshow@@AEAA@XZ.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800803BC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180137EDC (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1801381E0 (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x180223204 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency@@@details@wil@@QEAA_NXZ @ 0x180589264 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency.c)
 */

void __fastcall CSlideshow::_StopWorkerThread(CSlideshowWorker **this)
{
  void *v2; // rdx
  wil::details *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  CSlideshow::_UninstallFileChangeNotification((CSlideshow *)this);
  LODWORD(v4) = 0;
  v6 = v4;
  v5 = (unsigned __int64)CSlideshowWorker::StopWorkItem;
  CSlideshow::_QueueWorkItem(this, &v5, 0LL, 2LL, CSlideshowWorker::StopWorkItem, 0LL, (_DWORD)v4);
  CSlideshowWorker::Release(this[1]);
  this[1] = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReduceSlideshowContextMenuLatency>::GetImpl'::`2'::impl) )
  {
    v3 = this[11];
    if ( v3 )
      wil::details::ResetEvent(v3, v2);
  }
}
