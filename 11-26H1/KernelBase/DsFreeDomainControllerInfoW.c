/*
 * XREFs of DsFreeDomainControllerInfoW @ 0x180135CA0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180131F14 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeDomainControllerInfoW(DWORD InfoLevel, DWORD cInfo, void *pInfo)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeDomainControllerInfoWWorker(InfoLevel, cInfo, pInfo);
}
