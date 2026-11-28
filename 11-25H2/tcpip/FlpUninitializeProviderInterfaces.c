/*
 * XREFs of FlpUninitializeProviderInterfaces @ 0x140120360
 * Callers:
 *     FlUnbindAdapter @ 0x14019A830 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x14019AB4C (FlpAddInterfaceComplete.c)
 *     FlRdmaUnbindAdapter @ 0x1401A4E00 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     FlpUninitializePacketProviderInterface @ 0x14012038C (FlpUninitializePacketProviderInterface.c)
 */

void __fastcall FlpUninitializeProviderInterfaces(__int64 a1)
{
  FlpUninitializePacketProviderInterface(a1);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
}
