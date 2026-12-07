/*
 * XREFs of FlpUninitializeProviderInterfaces
 * Callers:
 *     FlpAddInterfaceComplete
 *     FlRdmaUnbindAdapter
 *     FlUnbindAdapter
 * Callees:
 *     FlpUninitializePacketProviderInterface
 */

void __fastcall FlpUninitializeProviderInterfaces(__int64 a1)
{
  FlpUninitializePacketProviderInterface(a1);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
}
