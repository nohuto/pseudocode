/*
 * XREFs of LwIOWorker @ 0x14015D620
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x14015D8F8 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
