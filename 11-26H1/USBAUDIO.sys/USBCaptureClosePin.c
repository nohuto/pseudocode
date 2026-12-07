/*
 * XREFs of USBCaptureClosePin
 * Callers:
 *     <none>
 * Callees:
 *     USBCaptureWaitForWorkerComplete
 *     USBHwFreeOffloadInformation
 *     USBHwFreePipes
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall USBCaptureClosePin(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  char v4; // dl
  __int64 v6; // [rsp+20h] [rbp-38h]

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 152);
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      8u,
      0x13u,
      (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
  }
  USBCaptureWaitForWorkerComplete(v1, (_BYTE *)(v3 + 224), (_KEVENT *)(v3 + 232));
  IoFreeWorkItem(*(PIO_WORKITEM *)(v3 + 256));
  USBCaptureWaitForWorkerComplete(v1, (_BYTE *)(v3 + 264), (_KEVENT *)(v3 + 272));
  IoFreeWorkItem(*(PIO_WORKITEM *)(v3 + 296));
  USBHwFreePipes(a1);
  USBHwFreeOffloadInformation(a1);
  return 0LL;
}
