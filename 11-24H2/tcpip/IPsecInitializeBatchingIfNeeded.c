/*
 * XREFs of IPsecInitializeBatchingIfNeeded @ 0x14018A37C
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     IppStartBatching @ 0x14013EDE4 (IppStartBatching.c)
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_14022E3D8, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
    return IppStartBatching(0x20u);
  return result;
}
