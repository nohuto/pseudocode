/*
 * XREFs of ?StopMonitoring@CCrashDetector@@QEAAXXZ
 * Callers:
 *     ??1CCrashDetector@@QEAA@XZ
 *     ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z
 *     ?Uninitialize@CApplicationFrameService@@UEAAJXZ
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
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
