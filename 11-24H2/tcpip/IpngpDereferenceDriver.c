/*
 * XREFs of IpngpDereferenceDriver @ 0x140175AC0
 * Callers:
 *     IppDefaultStopRoutine @ 0x140175B80 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x140176DC0 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x140176EF0 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x140183280 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x140183D80 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x140190F70 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     <none>
 */

LONG IpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&IpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&IpngpAllowUnloadEvent, 0, 0);
  return result;
}
