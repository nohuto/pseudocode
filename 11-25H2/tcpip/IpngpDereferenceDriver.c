/*
 * XREFs of IpngpDereferenceDriver @ 0x1401758B0
 * Callers:
 *     IppDefaultStopRoutine @ 0x140175970 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x140176BB0 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x140176CE0 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x140183070 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x140183B70 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x140190D60 (Ipv4pWaitPnpEventp.c)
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
