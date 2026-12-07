/*
 * XREFs of ?CancelDeferredSebReferenceRelease@CSebNotifier@@AEAAXXZ
 * Callers:
 *     ??1CSebNotifier@@QEAA@XZ
 *     ?AcquireSebReference@CSebNotifier@@QEAA?AV?$shared_ptr@VCSebReference@@@std@@XZ
 * Callees:
 *     <none>
 */

void __fastcall CSebNotifier::CancelDeferredSebReferenceRelease(CSebNotifier *this)
{
  if ( *((_QWORD *)this + 7) )
  {
    NtCancelTimer2(*((HANDLE *)this + 6), 0LL);
    SetThreadpoolWait(*((PTP_WAIT *)this + 7), 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 7), 1);
  }
}
