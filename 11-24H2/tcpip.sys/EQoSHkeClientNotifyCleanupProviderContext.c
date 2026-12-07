/*
 * XREFs of EQoSHkeClientNotifyCleanupProviderContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EQoSHkeClientNotifyCleanupProviderContext(void *a1)
{
  ExFreePoolWithTag(a1, 'bHQE');
}
