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
  NTSTATUS v1; // edi
  PKSSTREAM_POINTER v2; // rbx
  PKSPIN Pin; // r14
  char v4; // si
  PVOID Context; // rbp
  ULONG Remaining; // r12d
  _IRP **v7; // rdi
  _IRP **v8; // rdx
  KIRQL v9; // r12
  struct _KSGATE *v10; // rax
  __int64 result; // rax
  ULONG InUsed; // [rsp+50h] [rbp+8h] BYREF
  _IRP **v13; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v2 = StreamPointer;
  if ( StreamPointer )
  {
    Pin = StreamPointer->Pin;
    v4 = 0;
    Context = Pin->Context;
    while ( v1 >= 0 )
    {
      if ( !v4 )
      {
        Remaining = v2->OffsetIn.Remaining;
        v13 = 0LL;
        v1 = USBMidiOutAllocateRequest(v2, &v13);
        if ( v1 >= 0 )
        {
          v7 = v13;
          v8 = v13;
          InUsed = 0;
          HIDWORD(v13[3]->ThreadListEntry.Flink) = 0;
          USBMIDICreateEventPackets((__int64)v2, (__int64)v8, &InUsed);
          KsStreamPointerAdvanceOffsets(v2, InUsed, 0, 0);
          if ( Remaining == InUsed )
          {
            v2 = 0LL;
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
          v1 = IofCallDriver(*(PDEVICE_OBJECT *)(*((_QWORD *)Context + 2) + 40LL), v7[2]);
        }
        if ( v2 )
        {
          continue;
        }
      }
      if ( !v2 || v1 >= 0 )
      {
        goto LABEL_17;
      }
      break;
    }
    if ( !v4 )
    {
      KsStreamPointerSetStatusCode(v2, v1);
      KsStreamPointerAdvanceOffsets(v2, v2->OffsetIn.Remaining, 0, 0);
    }
  }
LABEL_17:
  result = 0LL;
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  return result;
}
