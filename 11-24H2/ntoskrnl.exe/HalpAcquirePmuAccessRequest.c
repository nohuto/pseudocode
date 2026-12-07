/*
 * XREFs of HalpAcquirePmuAccessRequest
 * Callers:
 *     HalpNotifyActorIfPmuAvailable
 *     HalpRequestPmuAccess
 * Callees:
 *     <none>
 */

__int64 HalpAcquirePmuAccessRequest()
{
  unsigned int v0; // ecx

  v0 = 0;
  if ( _InterlockedCompareExchange(&dword_140FC2E88, 1, 0) == 1 )
  {
    return (unsigned int)-2147483631;
  }
  return v0;
}
