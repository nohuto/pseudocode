/*
 * XREFs of FlpWaitForMiniportToReturnNDKBinding @ 0x1402626A0
 * Callers:
 *     FlpUninitializePacketProviderInterface @ 0x1401200EC (FlpUninitializePacketProviderInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnNDKBinding(struct _EX_RUNDOWN_REF *a1)
{
  ExWaitForRundownProtectionRelease(a1 + 7);
}
