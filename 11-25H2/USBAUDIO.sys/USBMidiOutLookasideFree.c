/*
 * XREFs of USBMidiOutLookasideFree
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBMidiOutLookasideFree(_QWORD *Buffer)
{
  _IRP *v2; // rcx

  v2 = (_IRP *)Buffer[2];
  if ( v2 )
  {
    IoFreeIrp(v2);
  }
  ExFreePool(Buffer);
}
