/*
 * XREFs of IpsecPktMonClientUninitialize @ 0x14018D114
 * Callers:
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IpsecPktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_14022E470 + 1) = 0LL;
  if ( IpsecPktMon )
  {
    if ( NmrDeregisterClient(IpsecPktMon) == 259 )
      NmrWaitForClientDeregisterComplete(IpsecPktMon);
    IpsecPktMon = 0LL;
  }
  if ( qword_14022E448 )
  {
    ExFreeCacheAwareRundownProtection(qword_14022E448);
    qword_14022E448 = 0LL;
  }
}
