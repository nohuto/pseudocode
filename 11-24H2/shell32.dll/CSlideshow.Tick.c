/*
 * XREFs of ?Tick@CSlideshow@@QEAAJ_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?Release@CSlideshowWorker@@QEAAKXZ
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
      v4 = CSlideshow::_QueueWorkItem((__int64)this, &v10, a2, 0, CSlideshowWorker::TickWorkItem, 0LL, v9);
    }
    CSlideshowWorker::Release((CSlideshowWorker *)Worker);
  }
  return v4;
}
