/*
 * XREFs of FlpWaitForMiniportToReturnTransmittedPackets
 * Callers:
 *     FlpUninitializePacketProviderInterface
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnTransmittedPackets(__int64 a1)
{
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64));
}
