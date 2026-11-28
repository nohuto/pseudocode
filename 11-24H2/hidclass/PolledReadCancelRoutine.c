/*
 * XREFs of PolledReadCancelRoutine @ 0x180024D20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4 (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 */

void __fastcall PolledReadCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rsi
  __int64 v5; // rbx
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // r8
  char v9; // r8
  char v10; // dl

  v2 = *(_QWORD *)(a1 + 64);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD **)(v2 + 96);
  v5 = v4[23] + 424LL * *(unsigned int *)(v2 + 44);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 232));
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 16));
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 232), v6);
  a2->IoStatus.Status = -1073741536;
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    v9 = 0;
  if ( v10 || v9 )
    WPP_RECORDER_AND_TRACE_SF_qqd(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v10,
      v9,
      v4[88],
      5u,
      5u,
      0xCu,
      (__int64)&WPP_c51b90a246f13983ca6b2f698eaa9bea_Traceguids,
      v4[4],
      a2,
      -1073741536);
  IofCompleteRequest(a2, 0);
}
