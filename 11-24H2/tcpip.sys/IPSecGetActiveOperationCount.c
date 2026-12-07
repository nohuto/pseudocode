/*
 * XREFs of IPSecGetActiveOperationCount
 * Callers:
 *     NlCleanup
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_14022D004, 0);
}
