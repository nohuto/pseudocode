/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x140044420
 * Callers:
 *     IppLocalityTimeout @ 0x140044D0C (IppLocalityTimeout.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x14010B068 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkStateWorker @ 0x14010B660 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackCheck @ 0x14017F330 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x14017F470 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x14017F560 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x14017F7B0 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_14022D900, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Event, 0, 0);
  return result;
}
