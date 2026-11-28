/*
 * XREFs of FlpWaitForMiniportToReturnTransmittedPackets @ 0x1402627F0
 * Callers:
 *     FlpUninitializePacketProviderInterface @ 0x14012038C (FlpUninitializePacketProviderInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnTransmittedPackets(__int64 a1)
{
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64));
}
