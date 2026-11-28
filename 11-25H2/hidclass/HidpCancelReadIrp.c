/*
 * XREFs of HidpCancelReadIrp @ 0x1800151D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000EEA4 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 */

void __fastcall HidpCancelReadIrp(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbp
  __int64 v4; // r14
  __int64 v5; // rsi
  KSPIN_LOCK *FsContext; // rbx
  KIRQL v7; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  char v10; // r8
  char v11; // dl

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(v2 + 96);
  v5 = *(_QWORD *)(v4 + 184) + 424LL * *(unsigned int *)(v2 + 44);
  FsContext = (KSPIN_LOCK *)a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext;
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v7 = KeAcquireSpinLockRaiseToDpc(FsContext + 9);
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 16));
  KeReleaseSpinLock(FsContext + 9, v7);
  a2->IoStatus.Status = -1073741536;
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    v10 = 0;
  if ( v11 || v10 )
    WPP_RECORDER_AND_TRACE_SF_qdqqd(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v11,
      v10,
      *(_QWORD *)(v4 + 704),
      5u,
      5u,
      0xAu,
      (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v2 + 96) + 32LL),
      *(_DWORD *)(v2 + 40),
      *(_QWORD *)(v2 + 80),
      a2,
      -1073741536);
  IofCompleteRequest(a2, 0);
}
