/*
 * XREFs of ?PmStartDeviceWorkItem@@YAXPEAX0PEAU_IO_WORKITEM@@@Z @ 0x14000A1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 */

void __fastcall PmStartDeviceWorkItem(
        struct _DEVICE_EXTENSION **IoObject,
        struct _IRP *Context,
        PIO_WORKITEM IoWorkItem)
{
  IoFreeWorkItem(IoWorkItem);
  PmStartDeviceInternal(IoObject[8], Context);
}
