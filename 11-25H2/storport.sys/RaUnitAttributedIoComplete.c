/*
 * XREFs of RaUnitAttributedIoComplete
 * Callers:
 *     RaidUnitCompleteIrpRequest
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall RaUnitAttributedIoComplete(__int64 a1, PIRP a2, void *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int MajorFunction; // r10d
  unsigned __int64 v9; // rax
  __int64 result; // rax
  _LIST_ENTRY *Flink; // [rsp+20h] [rbp-38h]
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+28h] [rbp-30h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  *(_QWORD *)&AttributionInformation.Version = 1LL;
  *(&AttributionInformation.Length + 1) = 0;
  MajorFunction = CurrentStackLocation->MajorFunction;
  AttributionInformation.CurrentTime = a4;
  v9 = (unsigned __int64)Flink;
  if ( a5 <= a4 )
  {
    a4 = a5;
  }
  AttributionInformation.Flags.AllFlags = MajorFunction;
  if ( a4 > (unsigned __int64)Flink )
  {
    v9 = a4;
  }
  AttributionInformation.ServiceStartTime = v9;
  AttributionInformation.Length = CurrentStackLocation->Parameters.Read.Length;
  if ( a2->IoStatus.Status < 0 )
  {
    AttributionInformation.Flags.AllFlags = MajorFunction | 0x400;
  }
  IoRecordIoAttribution(a3, &AttributionInformation);
  result = *(_QWORD *)(a1 + 32);
  _InterlockedDecrement((volatile signed __int32 *)(result + 12));
  return result;
}
