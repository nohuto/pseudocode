/*
 * XREFs of HidpPdoDeviceResetNotificationCancelRoutine @ 0x180010BB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000EEA4 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 */

void __fastcall HidpPdoDeviceResetNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbp
  KIRQL v6; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx
  char v9; // dl

  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(v4 + 96);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 1928));
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 1928), v6);
  a2->IoStatus.Status = -1073741536;
  v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdqqd(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(v5 + 704),
      4u,
      0xAu,
      0xDu,
      (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      a2,
      -1073741536);
  IofCompleteRequest(a2, 0);
}
