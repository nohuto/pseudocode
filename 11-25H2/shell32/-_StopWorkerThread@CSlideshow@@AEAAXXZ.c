/*
 * XREFs of ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1801E9624
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ??1CSlideshow@@AEAA@XZ @ 0x1805982B4 (--1CSlideshow@@AEAA@XZ.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180025288 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18013EC5C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1801951CC (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805994C0 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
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
  v3 = this[11];
  this[1] = 0LL;
  if ( v3 )
    wil::details::ResetEvent(v3, v2);
}
