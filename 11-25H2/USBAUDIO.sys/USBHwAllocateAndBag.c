/*
 * XREFs of USBHwAllocateAndBag
 * Callers:
 *     USBHwCreateInterfaceList
 *     USBHwSelectAudioConfiguration
 *     USBHwSelectStreamingMIDIInterface
 *     USBMidiInPipePrimer
 *     USBParseGetMicArrayDescriptor
 *     USBParseGetMIDIJackStringFromDeviceID
 *     USBParseGetMIDIStreamingDatarange
 *     USBParseGetUnitString
 *     USBParseMixerUnit
 *     USBType1AsyncEndpointInitialize
 *     USBType1Create1MsecBuffers
 * Callees:
 *     <none>
 */

__int64 __fastcall USBHwAllocateAndBag(PVOID *a1, unsigned int a2, POOL_FLAGS a3, void *a4)
{
  NTSTATUS v6; // ebx
  PVOID Pool2; // rax

  v6 = STATUS_INSUFFICIENT_RESOURCES;
  Pool2 = ExAllocatePool2(a3, a2, 'AbxE');
  *a1 = Pool2;
  if ( Pool2 )
  {
    v6 = KsAddItemToObjectBag(a4, Pool2, ExFreePool);
    if ( v6 < 0 )
    {
      ExFreePool(*a1);
    }
  }
  return (unsigned int)v6;
}
