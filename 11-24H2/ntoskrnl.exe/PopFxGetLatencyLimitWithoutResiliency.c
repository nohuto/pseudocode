/*
 * XREFs of PopFxGetLatencyLimitWithoutResiliency
 * Callers:
 *     PoFxSendSystemLatencyUpdate
 * Callees:
 *     <none>
 */

__int64 PopFxGetLatencyLimitWithoutResiliency()
{
  __int64 result; // rax

  if ( byte_140F0D0AE )
  {
    return (unsigned int)dword_140FC6458;
  }
  if ( PpmDisableVsyncLatencyUpdate )
  {
    return (unsigned int)PpmLatencyToleranceLimit;
  }
  result = (unsigned int)dword_140FC6454;
  if ( !PopFxVSyncEnabled )
  {
    return (unsigned int)PpmLatencyToleranceLimit;
  }
  return result;
}
