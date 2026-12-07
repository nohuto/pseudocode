/*
 * XREFs of USBMidiOutCreateBulkUrbs
 * Callers:
 *     USBMidiOutProcessPin
 * Callees:
 *     KsGateTurnInputOff
 *     USBMIDICreateEventPackets
 *     USBMidiOutAllocateRequest
 */

__int64 __fastcall USBMidiOutCreateBulkUrbs(PKSSTREAM_POINTER StreamPointer)
{
  PKSPIN Pin; // r15
  unsigned int v2; // ebx
  PKSSTREAM_POINTER v3; // rdi
  char v4; // bp
  NTSTATUS v5; // esi
  PVOID Context; // r14
  ULONG Remaining; // r12d
  _IRP **v8; // rdx
  KIRQL v9; // r12
  struct _KSGATE *v10; // rax
  bool v11; // sf
  ULONG InUsed; // [rsp+50h] [rbp+8h] BYREF
  _IRP **v14; // [rsp+58h] [rbp+10h] BYREF

  Pin = StreamPointer->Pin;
  v2 = 0;
  v3 = StreamPointer;
  v4 = 0;
  v5 = 0;
  Context = Pin->Context;
  do
  {
    if ( v5 < 0 || v4 )
    {
      break;
    }
    Remaining = v3->OffsetIn.Remaining;
    v14 = 0LL;
    v5 = USBMidiOutAllocateRequest(v3, &v14);
    if ( v5 >= 0 )
    {
      v8 = v14;
      InUsed = 0;
      HIDWORD(v14[3]->ThreadListEntry.Flink) = 0;
      USBMIDICreateEventPackets((__int64)v3, (__int64)v8, &InUsed);
      KsStreamPointerAdvanceOffsets(v3, InUsed, 0, 0);
      if ( Remaining == InUsed )
      {
        v3 = 0LL;
      }
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 14);
      _InterlockedIncrement((volatile signed __int32 *)Context + 14);
      if ( *((_DWORD *)Context + 14) == 20 )
      {
        v4 = 1;
        v10 = KsPinGetAndGate(Pin);
        KsGateTurnInputOff(v10);
        *((_BYTE *)Context + 44) = 1;
      }
      else
      {
        v4 = 0;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v9);
      v5 = IofCallDriver(*(PDEVICE_OBJECT *)(*((_QWORD *)Context + 2) + 40LL), v14[2]);
    }
  }
  while ( v3 );
  if ( v3 )
  {
    v11 = v5 < 0;
    if ( v5 >= 0 )
    {
      goto LABEL_17;
    }
    if ( !v4 )
    {
      KsStreamPointerSetStatusCode(v3, v5);
      KsStreamPointerAdvanceOffsets(v3, v3->OffsetIn.Remaining, 0, 0);
    }
  }
  v11 = v5 < 0;
LABEL_17:
  if ( v11 )
  {
    return (unsigned int)v5;
  }
  return v2;
}
