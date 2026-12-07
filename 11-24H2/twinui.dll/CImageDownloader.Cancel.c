/*
 * XREFs of ?Cancel@CImageDownloader@@QEAAXXZ
 * Callers:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 */

void __fastcall CImageDownloader::Cancel(RTL_SRWLOCK *this)
{
  CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(this);
  CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
}
