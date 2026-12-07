/*
 * XREFs of IppLocalityDereferenceGlobal
 * Callers:
 *     IpNlpFeatureFallbackCheck
 *     IpNlpFeatureFallbackFlush
 *     IpNlpFeatureFallbackUpdate
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IppLocalityTimeout
 *     IppUpdateNetworkStateWorker
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_14022D900, 0xFFFFFFFE);
  if ( result == 3 )
  {
    return KeSetEvent(&Event, 0, 0);
  }
  return result;
}
