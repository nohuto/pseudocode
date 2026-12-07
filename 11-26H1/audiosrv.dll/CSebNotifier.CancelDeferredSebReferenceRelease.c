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
  if ( *((_QWORD *)this + 13) )
  {
    NtCancelTimer2(*((HANDLE *)this + 12), 0LL);
    SetThreadpoolWait(*((PTP_WAIT *)this + 13), 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 13), 1);
  }
}
