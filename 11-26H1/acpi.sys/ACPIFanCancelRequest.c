/*
 * XREFs of ACPIFanCancelRequest
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qqss
 */

void __fastcall ACPIFanCancelRequest(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  char v4; // r8
  const char *v5; // rcx
  KSPIN_LOCK *v6; // rbx
  const char *v7; // rdx
  __int64 v8; // rax
  KIRQL v9; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // rdx

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = 0;
  v5 = byte_140073290;
  v6 = (KSPIN_LOCK *)DeviceExtension;
  v7 = byte_140073290;
  if ( DeviceExtension )
  {
    v4 = DeviceExtension;
    v8 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v5 = (const char *)v6[76];
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v7 = (const char *)v6[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x10u,
      0x19u,
      (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
      (char)a2,
      v4,
      v5,
      v7);
  }
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v9 = KeAcquireSpinLockRaiseToDpc(v6 + 23);
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  KeReleaseSpinLock(v6 + 23, v9);
  a2->IoStatus.Status = -1073741536;
  IofCompleteRequest(a2, 0);
}
