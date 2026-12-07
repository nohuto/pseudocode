/*
 * XREFs of PortpErrorInitDpc
 * Callers:
 *     PortTraceErrorRegisterDriver
 * Callees:
 *     <none>
 */

void __fastcall PortpErrorInitDpc(char *DeferredContext)
{
  KeInitializeDpc((PRKDPC)(DeferredContext + 88), PortpErrorDrainListDpc, DeferredContext);
}
