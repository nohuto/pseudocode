/*
 * XREFs of ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x1801092F4
 * Callers:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x1800F8294 (--1CCrashDetector@@QEAA@XZ.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x1801092A0 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x180347ADC (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 */

void __fastcall CCrashDetector::StopMonitoring(CCrashDetector *this)
{
  _TP_WAIT *v2; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    SetThreadpoolWait(v2, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 2), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 1);
  }
}
