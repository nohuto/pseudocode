/*
 * XREFs of ?ndisWMIIrpDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ndisWMIDispatch
 */

NTSTATUS __fastcall ndisWMIIrpDispatch(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  return ndisWMIDispatch((__int64)a1, (struct _NDIS_MINIPORT_BLOCK *)a1->DeviceExtension, a2);
}
