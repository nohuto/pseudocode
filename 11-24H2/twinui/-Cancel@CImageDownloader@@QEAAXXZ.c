/*
 * XREFs of ?Cancel@CImageDownloader@@QEAAXXZ @ 0x180195384
 * Callers:
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x180071ED0 (-v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x180188970 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x18018DE8C (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x180196388 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 */

void __fastcall CImageDownloader::Cancel(CImageDownloader *this)
{
  CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(this);
  CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(this);
}
