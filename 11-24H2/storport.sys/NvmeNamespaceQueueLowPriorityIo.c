/*
 * XREFs of NvmeNamespaceQueueLowPriorityIo
 * Callers:
 *     NvmeProcessIoIrp
 * Callees:
 *     __security_check_cookie
 *     NvmeSetLowPriorityIoTimer
 *     StorPushRequestToDeviceQueue
 */

char __fastcall NvmeNamespaceQueueLowPriorityIo(__int64 a1, _IRP *a2, unsigned int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v7; // rax
  PVOID v8; // rbx
  PVOID IoAttributionHandle; // [rsp+20h] [rbp-48h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+28h] [rbp-40h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  IoAttributionHandle = 0LL;
  CurrentStackLocation->Control |= 1u;
  if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
  {
    v7 = a2->Tail.Overlay.CurrentStackLocation;
    memset(&AttributionInformation, 0, sizeof(AttributionInformation));
    AttributionInformation.Version = 1;
    v8 = IoAttributionHandle;
    AttributionInformation.Flags.AllFlags = v7->MajorFunction | 0x300;
    AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
    IoRecordIoAttribution(v8, &AttributionInformation);
  }
  StorPushRequestToDeviceQueue(*(_QWORD *)(a1 + 264), a3, (signed __int64)a2);
  return NvmeSetLowPriorityIoTimer(a1, (LARGE_INTEGER)-120000LL, 0);
}
