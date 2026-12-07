/*
 * XREFs of IoSizeOfIrpEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

USHORT IoSizeOfIrpEx(PDEVICE_OBJECT DeviceObject, CCHAR StackSize)
{
  if ( DeviceObject && (DeviceObject == (PDEVICE_OBJECT)-1LL || (DeviceObject->Flags & 0x8000000) != 0) )
  {
    StackSize += 2;
  }
  return 72 * StackSize + 208;
}
