/*
 * XREFs of LwIOWorker @ 0x14015D840
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x14015DB18 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}
