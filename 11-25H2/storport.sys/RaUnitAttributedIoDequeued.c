/*
 * XREFs of RaUnitAttributedIoDequeued
 * Callers:
 *     RaidUnitCompleteIrpRequest
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall RaUnitAttributedIoDequeued(__int64 a1, __int64 a2, void *a3)
{
  unsigned __int8 *v3; // rax
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(unsigned __int8 **)(a2 + 184);
  memset(&AttributionInformation, 0, sizeof(AttributionInformation));
  AttributionInformation.Version = 1;
  AttributionInformation.Flags.AllFlags = *v3 | 0x200;
  AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
  return IoRecordIoAttribution(a3, &AttributionInformation);
}
