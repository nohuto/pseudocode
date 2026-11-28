/*
 * XREFs of ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x180588144
 * Callers:
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801DBE44 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x180137DD4 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x1801B15D8 (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 */

void __fastcall CSlideshow::FileSourceChanged(PVOID pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  struct CSlideshowWorker *v3; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0LL;
  if ( (unsigned int)CSlideshow::IsRunning((CSlideshow *)pv, &v3) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)v3 + 2, 1, 0) )
    {
      if ( *((_QWORD *)pv + 9)
        || (ThreadpoolTimer = CreateThreadpoolTimer(CSlideshow::s_NotificatonTimerCB, pv, 0LL),
            (*((_QWORD *)pv + 9) = ThreadpoolTimer) != 0LL) )
      {
        pftDueTime.dwHighDateTime = -1;
        pftDueTime.dwLowDateTime = -50000000;
        _InterlockedAdd((volatile signed __int32 *)pv, 1u);
        SetThreadpoolTimer(*((PTP_TIMER *)pv + 9), &pftDueTime, 0, 0);
      }
    }
  }
  CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(&v3);
}
