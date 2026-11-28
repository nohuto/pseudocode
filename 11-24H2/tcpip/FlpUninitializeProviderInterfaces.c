/*
 * XREFs of FlpUninitializeProviderInterfaces @ 0x1401200C0
 * Callers:
 *     FlUnbindAdapter @ 0x14019A9E0 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x14019ACFC (FlpAddInterfaceComplete.c)
 *     FlRdmaUnbindAdapter @ 0x1401A4FB0 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x1401200EC (FlpUninitializePacketProviderInterface.c)
 */

void __fastcall FlpUninitializeProviderInterfaces(__int64 a1)
{
  FlpUninitializePacketProviderInterface(a1);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
}
