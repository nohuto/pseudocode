/*
 * XREFs of AcpiDiagTraceFanEvent
 * Callers:
 *     AcpiDiagTraceFanPowerStateChange
 *     AcpiDiagTraceFanRundown
 *     AcpiDiagTraceFanStatusChange
 * Callees:
 *     ACPIAmliBuildObjectPathnameUnicode
 */

void __fastcall AcpiDiagTraceFanEvent(__int64 a1, const EVENT_DESCRIPTOR *a2, ULONG a3, __int64 a4, __int64 a5)
{
  unsigned __int16 Length; // ax
  __int16 v10; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF

  DestinationString = 0LL;
  v10 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( AcpiDiagHandle
    && EtwEventEnabled(AcpiDiagHandle, a2)
    && (int)ACPIAmliBuildObjectPathnameUnicode(*(__int64 **)(a1 + 760), &DestinationString, 1) >= 0 )
  {
    Length = DestinationString.Length;
    *(_QWORD *)(a4 + 8) = 2LL;
    *(_QWORD *)a4 = &v10;
    v10 = Length >> 1;
    *(_QWORD *)(a4 + 16) = DestinationString.Buffer;
    *(_DWORD *)(a4 + 24) = 2 * (Length >> 1);
    *(_DWORD *)(a4 + 28) = 0;
    EtwWrite(AcpiDiagHandle, a2, 0LL, a3, (PEVENT_DATA_DESCRIPTOR)a4);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
}
