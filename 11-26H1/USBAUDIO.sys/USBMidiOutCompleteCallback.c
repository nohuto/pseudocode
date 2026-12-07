/*
 * XREFs of USBMidiOutCompleteCallback
 * Callers:
 *     <none>
 * Callees:
 *     KsGateTurnInputOn
 */

__int64 __fastcall USBMidiOutCompleteCallback(__int64 a1, __int64 a2, _QWORD *a3)
{
  struct _KSSTREAM_POINTER *v3; // rcx
  struct _KSPIN *Pin; // rbp
  PVOID Context; // rdi
  NTSTATUS v7; // edx
  struct _KSSTREAM_POINTER *v8; // rcx
  __int64 v9; // rbx
  KIRQL v10; // si
  struct _KSGATE *v11; // rax

  v3 = (struct _KSSTREAM_POINTER *)a3[5];
  Pin = v3->Pin;
  Context = Pin->Context;
  if ( *(int *)(a3[3] + 4LL) >= 0 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    if ( v7 >= 0 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v7 = STATUS_DEVICE_DATA_ERROR;
  }
  KsStreamPointerSetStatusCode(v3, v7);
LABEL_5:
  v8 = (struct _KSSTREAM_POINTER *)a3[5];
  v9 = *((_QWORD *)v8->Pin->Context + 19);
  KsStreamPointerDelete(v8);
  ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v9 + 80), a3);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 14);
  if ( *((_DWORD *)Context + 14) == 20 )
  {
    v11 = KsPinGetAndGate(Pin);
    KsGateTurnInputOn(v11);
    KsPinAttemptProcessing(Pin, 1u);
    *((_BYTE *)Context + 44) = 0;
  }
  if ( (*((_DWORD *)Context + 14))-- == 1 )
  {
    KeSetEvent((PRKEVENT)Context + 5, 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 14, v10);
  return 3221225494LL;
}
