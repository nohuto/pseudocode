/*
 * XREFs of IovDeleteDevice
 * Callers:
 *     IoDeleteDevice
 * Callees:
 *     VfIoDeleteDevice
 */

void __fastcall IovDeleteDevice(struct _LIST_ENTRY *a1, const void *a2)
{
  VfIoDeleteDevice(a1, a2);
}
