/*
 * XREFs of Controller_ForwardProgressWorkItemDelete @ 0x14000E2A0
 * Callers:
 *     Endpoint_EvtDestroyCallback @ 0x14000E1C0 (Endpoint_EvtDestroyCallback.c)
 *     Controller_EvtDestroyCallback @ 0x14001C070 (Controller_EvtDestroyCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall Controller_ForwardProgressWorkItemDelete(PIO_WORKITEM *P)
{
  IoFreeWorkItem(P[5]);
  ExFreePoolWithTag(P, 0x44434855u);
}
