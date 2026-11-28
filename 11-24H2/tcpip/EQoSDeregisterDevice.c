/*
 * XREFs of EQoSDeregisterDevice @ 0x14016C5C4
 * Callers:
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeregisterDevice(_DEVICE_OBJECT *a1)
{
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(a1);
    EQoSDeviceObject = 0LL;
  }
}
