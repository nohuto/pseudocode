/*
 * XREFs of IPSecGetActiveOperationCount @ 0x14026B72C
 * Callers:
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_14022D004, 0);
}
