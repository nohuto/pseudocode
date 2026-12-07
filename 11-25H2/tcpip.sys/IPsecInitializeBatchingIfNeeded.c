/*
 * XREFs of IPsecInitializeBatchingIfNeeded
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr
 * Callees:
 *     IppStartBatching
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_14022E2DC, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
  {
    return IppStartBatching(0x20u);
  }
  return result;
}
