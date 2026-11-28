/*
 * XREFs of ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x180137D08
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801DBE44 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x1804FC290 (-AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x180137E74 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180137EDC (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x180223204 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

__int64 __fastcall CSlideshow::Tick(CSlideshow *this, __int64 a2)
{
  unsigned int v4; // esi
  volatile signed __int32 *Worker; // rbx
  UINT_PTR v7; // rdx
  HWND v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  v4 = -2147418113;
  Worker = (volatile signed __int32 *)CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v7 = *((_QWORD *)this + 4);
    v8 = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 56) &= ~0x10u;
    KillTimer(v8, v7);
    if ( !_InterlockedCompareExchange(Worker + 1, 1, 0) )
    {
      LODWORD(v9) = 0;
      v11 = v9;
      v10 = (unsigned __int64)CSlideshowWorker::TickWorkItem;
      v4 = CSlideshow::_QueueWorkItem(this, &v10, a2, 0LL, CSlideshowWorker::TickWorkItem, 0LL, (_DWORD)v9);
    }
    CSlideshowWorker::Release((CSlideshowWorker *)Worker);
  }
  return v4;
}
