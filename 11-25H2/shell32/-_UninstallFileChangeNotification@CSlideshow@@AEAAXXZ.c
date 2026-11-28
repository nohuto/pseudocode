/*
 * XREFs of ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1801951CC
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1801E9624 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSlideshow::_UninstallFileChangeNotification(CSlideshow *this)
{
  _TP_TIMER *v2; // rcx
  ULONG v3; // ecx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 9), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 9));
    *((_QWORD *)this + 9) = 0LL;
  }
  v3 = *((_DWORD *)this + 16);
  if ( v3 )
  {
    SHChangeNotifyDeregister(v3);
    *((_DWORD *)this + 16) = 0;
  }
}
