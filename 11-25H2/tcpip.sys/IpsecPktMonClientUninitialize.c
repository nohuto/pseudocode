/*
 * XREFs of IpsecPktMonClientUninitialize
 * Callers:
 *     NlCleanup
 * Callees:
 *     <none>
 */

void IpsecPktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_14022E360 + 1) = 0LL;
  if ( IpsecPktMon )
  {
    if ( NmrDeregisterClient(IpsecPktMon) == STATUS_PENDING )
    {
      NmrWaitForClientDeregisterComplete(IpsecPktMon);
    }
    IpsecPktMon = 0LL;
  }
  if ( qword_14022E338 )
  {
    ExFreeCacheAwareRundownProtection(qword_14022E338);
    qword_14022E338 = 0LL;
  }
}
